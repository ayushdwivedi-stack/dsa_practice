class Solution {
public:
    bool isSumEqual(string firstWord, string secondWord, string targetWord) {
        int ans1 =0;
        int ans2 =0;
        int ans3=0;
        for(int i =0; i<firstWord.size() ;i++)
        {
            ans1 =  ans1 *10+(firstWord[i] -'a');
        }
        for(int i = 0 ; i<secondWord.size() ; i++)
        {
            ans2 = ans2 *10+ (secondWord[i] -'a');
        }
        for(int i =0; i<targetWord.size() ;i++)
        {
            ans3 = ans3 * 10+ ( targetWord[i]-'a');
        }
        if(ans1+ans2 == ans3)
        {
            return true;
        }
        return false;
    }
};