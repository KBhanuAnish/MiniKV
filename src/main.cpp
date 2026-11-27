#include <unordered_map>
#include<string>
#include<vector>
#include<sstream>
#include<algorithm>
#include<iostream>

using namespace std;
// implenting store class 
class Store {
public:
    void set(const string& key, const std::string& value) {
        data_[key] = value;
    }

    // Returns true if found; the value is written into 'out'.
    string get(const string& key) const {
        
        auto it = data_.find(key);
        if (it == data_.end()) {
            return "error";
        }
        return it->second;
        
    }

    // Returns true if a key was actually removed.
    bool del(const string& key) {
        return data_.erase(key) > 0;
    }

    size_t size() const {
        return data_.size();
    }

private:
    unordered_map<string, string> data_;
}; 

// parsing
vector<string> parse(const string& line){
    istringstream inp(line);
    vector<string> token;
    string s;
    while(inp>>s){
        token.push_back(s);
    }
    return token;
}

string toupperCase(string &line){
    transform(line.begin(), line.end(), line.begin(),
                   [](unsigned char c) { return toupper(c); });
    return line;
}

//  main loop

int main(){
    Store store;
    string inp;

    cout<< "MiniKV v0.1 (type EXIT to quit)\n";

    while(true){
        cout <<"Mini KV>>"<<flush;
        if(!getline(cin>>ws,inp)){
            break;
        }

        vector<string>token=parse(inp);
        if(token.empty())continue;
        string command=toupperCase(token[0]);
        if(command=="SET"){
            store.set(token[1],token[2]);
        }
        else if(command=="GET"){
            cout<<store.get(token[1])<<endl;
        }
        else if(command=="DEL"){
            store.del(token[1]);
        }
        else if (command == "EXIT" || command == "QUIT") {
            break;
        }
        cout<<"fuck";

    }
    return 0;
}