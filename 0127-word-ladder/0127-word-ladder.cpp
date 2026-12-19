class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        int n=wordList.size();

        queue<pair<string,int>>q;
        unordered_set<string>match(wordList.begin(),wordList.end());
        match.erase(beginWord);
        q.push({beginWord,1});

        if(match.find(endWord)==match.end()) return 0;
        while(!q.empty()){

            string word=q.front().first;
            int step=q.front().second;
            q.pop();
            string og = word;

            if(word==endWord) return step;

            for(int i=0;i<word.size();i++){
                for(char ch='a';ch<='z';ch++){
                    word[i]=ch;
                    if(match.find(word)!=match.end()){
                        q.push({word,step+1});
                        match.erase(word);
                    }
                }
                word=og;
            }

        }

        return 0;
    }
};  