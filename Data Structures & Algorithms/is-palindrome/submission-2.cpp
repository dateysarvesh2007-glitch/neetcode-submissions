class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        int j=s.length()-1;
        while(i<j){
            while(!isalnum(s[i]))  i++;
            while(!isalnum(s[j]))  j--;
            if(i>=j)    return true;
            if(isupper(s[i]))   s[i]=tolower(s[i]);
            if(isupper(s[j]))   s[j]=tolower(s[j]);
            if(s[i]!=s[j])  return false;
            else{
                i++;
                j--;
            }
        }return true;
    }
};
