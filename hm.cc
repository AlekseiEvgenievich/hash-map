#include <array>
#include <list>
#include <functional>
#include <iostream>
template <typename T>
class HashMap{
private:
    std::array<std::list<T>, 10> hm;
public:
    HashMap(std::list<T> l) {
        for (auto key : l) {
            insert(key);
        }
    }
    void insert(T key){
        int index = std::hash<T>{}(key)%hm.size();
        for(auto k: hm[index]){
            if (k == key){
                return;
            }
        }
        hm[index].push_back(key);
    }
    bool find(T key){
        int index = std::hash<T>{}(key)%hm.size();
        for(auto k: hm[index]){
            if (k == key){
                return true;
            }
        }
        return false;
    }
    void erase(T key){
        int index = std::hash<T>{}(key)%hm.size();
        hm[index].remove(key);
    }
    void Print(){
        for(int i=0;i<hm.size();++i){
            for(auto k:hm[i]){
                std::cout << k << std::endl;
            }
        }
    }
    
};

int main(){
    std::list<T> l = {"banana","apple","pear","grapes","orange"};
    HashMap h(l);
    //h.erase(1);
    h.Print();
    
    return 0;
}
