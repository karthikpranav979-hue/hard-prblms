class Solution {
public:
    int fact(int n){
        if(n==1){
            return 1;
        }
        return n*fact(n-1);
    }
    string getPermutation(int n, int k) {
        vector<int> v1;
        for(int i=1;i<=n;i++){
            v1.push_back(i);
        }
        int ind=0;
        int f;
        string s="";
        k--;
        while(v1.size()!=1){
            f=fact(n-1);
            ind=k/f;
            k%=f;
            s+=to_string(v1[ind]);
            v1.erase(v1.begin()+ind);
            n-=1;
        }
        s+=to_string(v1[0]);
        return s;
    }
};
