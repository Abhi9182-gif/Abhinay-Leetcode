class Solution {
public:
    string defangIPaddr(string address) {
        string newAdd = "";

       for(int i = 0;i < address.length();i++){
        if(address[i] == '.'){
            newAdd = newAdd+"[.]";
        }
        else{
            newAdd = newAdd + address[i];
        }
       }
       return newAdd;
    }
};