class PrefixTree {
public:
    PrefixTree* children[26];
    bool isleaf;
    PrefixTree() {
        for(int i = 0 ; i < 26 ; i++){
            children[i] = nullptr;
        }
        isleaf = false;
    }
    
    void insert(string word) {
        PrefixTree* curr = this;
        for(char c : word){
            if(curr->children[c - 'a'] == nullptr){
                PrefixTree* newNode = new PrefixTree();
                curr->children[c - 'a'] = newNode;
            }
            curr = curr->children[c - 'a'];
        }
        curr->isleaf = true;
    }
    
    bool search(string word) {
        
        PrefixTree* curr = this;
        for(char c : word){
            if(curr->children[c - 'a'] == nullptr){
                return false;
            }
            curr = curr->children[c - 'a'];
        }
        return curr->isleaf;
    }
    
    bool startsWith(string prefix) {
        int n = prefix.length();

        PrefixTree* curr = this;

        for(char c : prefix){
            if(curr->children[c - 'a'] == nullptr){
                return false;
            }
            curr = curr->children[c - 'a'];
        }
        return true;
    }
};
