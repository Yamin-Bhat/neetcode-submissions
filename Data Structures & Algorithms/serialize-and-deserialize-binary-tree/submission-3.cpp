/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:
    void dfsserialize(TreeNode* root , vector<string> &ans_s){
        if(!root){
            ans_s.push_back("N");
            return;
        }
        ans_s.push_back(to_string(root->val));
        dfsserialize(root->left , ans_s);
        dfsserialize(root->right , ans_s);
    }

    string join(vector<string> &v , string delimit){
        ostringstream s;
        
        for(auto &i : v){
            
            if(&i != &v[0]){
                s << delimit;
            }
            s << i;
        }
        return s.str();
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string> ans;
        dfsserialize(root , ans);
        return join(ans , ",");
    }

    TreeNode* dfsdeserialize(vector<string> &v , int &i){
        if(v[i] == "N"){
            i++;
            return nullptr;
        }
        TreeNode* node = new TreeNode(stoi(v[i]));
        i++;
        node->left = dfsdeserialize(v , i);
        node->right = dfsdeserialize(v , i);
        return node;
    }

    vector<string> split(const string &data , char delimit){
        vector<string> v;
        stringstream ss(data);
        string item;
        while(getline(ss , item , delimit)){
            v.push_back(item);
        }
        return v;
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> v = split(data , ',');
        int i = 0;
        return dfsdeserialize(v , i);
    }
};
