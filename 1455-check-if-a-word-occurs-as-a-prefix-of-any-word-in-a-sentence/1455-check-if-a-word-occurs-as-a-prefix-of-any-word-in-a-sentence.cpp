class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int count = 0;
        string ans = "";

        for(int j = 0; j <= sentence.size(); j++)
        {
            if(j == sentence.size() || sentence[j] == ' ')
            {
                count++;

                if(ans.find(searchWord) == 0)
                {
                    return count;
                }

                ans = "";
            }
            else
            {
                ans += sentence[j];
            }
        }

        return -1;
    }
};