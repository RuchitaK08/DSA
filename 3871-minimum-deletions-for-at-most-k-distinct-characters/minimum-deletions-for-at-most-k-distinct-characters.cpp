class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int> arr(26,0);
        int count=0; // to count unique Characters 

        for(int i=0;i<s.size();i++) // Creating a freq table [arr] for the Charaters in string
            {
                if(arr[s[i]-'a']==0)count++; // if the freq is zero it means new unique character found.
                arr[s[i]-'a']+=1; // increase the freq if seen again in string
            }
        if(count<=k) return 0; // if no. of uni charaters is <= k return 0 , as no operations needed to be done.

        // sort the freqncies from min to max
        sort(arr.begin(),arr.end()); //since we want in no. of operations (deletions) to be made
        int del=0; // keep track of deletions to be made.

        // iterate till its not the end of the array and cout > k
        for(int i=0;i<26 && count>k;i++) 
            {
                if(arr[i]!=0) 
                {
                    del+=arr[i]; // add the freq of character to be deleted
                    count--; // one unique charater's freq removed
                }
            }
        return del;
    }
};