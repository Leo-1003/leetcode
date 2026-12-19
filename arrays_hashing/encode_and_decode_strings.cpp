// Encode and Decode Strings

//解法1: Encoding & Decoding (Optimal) (自分で解いた)
// 時間 O(L+n) / 空間 O(L+n)
// 説明 (文字数+区切り文字+本文)*nのようにエンコードする
// 気づき: 区切り文字だけだと、本文に同じ文字があると壊れる
//         長さを先に書くと、本文の内容に依存せずに区切れる
// つまずき: 空文字列のとき、countの初期値のずれで二重に追加されていた(初期値を-1に修正)
class Solution {
public:

    string encode(vector<string>& strs) {
        string en;
        for(string s : strs) {
            en += to_string(s.size());
            en += "#";
            en += s;
        }
        return en;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp="";
        bool flag=true;
        int check=0;
        int count=-1;
        for(int i=0; i<s.size(); i++) {
            if(flag) {
                if(s[i]=='#') {
                    flag=false;
                    count=0;
                }
                else if(isdigit(s[i])) {
                    check*=10;
                    check+=s[i]-'0';
                }
                else {
                    return ans;
                }
            }
            else {
                temp += s[i];
                count++;
            }
            if(check==count) {
                ans.push_back(temp);
                flag=true;
                check=0;
                count=-1;
                temp="";
            }
        }
        return ans;
    }
};
