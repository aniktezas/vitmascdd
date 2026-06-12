#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

/*
 * Complete the 'isValid' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string isValid(string s) {
    unordered_map<char, int> freq;
    for (char c:s){
        freq[c]++;
    }
    map<int,int> countFreq;
    for (auto& [char,count] : freq){
        countFreq[count]++;
    }
    if (countFreq.size()==1){
        return "YES";
    }
    else if (countFreq.size()==2){
        auto it = countFreq.begin();
        int count1 = it->first;
        int freq1 = it->second;
        it++;
        int count2 = it->first;
        int freq2 = it->second;

        if ((freq1 == 1 && (count1 - 1 == count2 || count1 - 1 == 0)) ||
            (freq2 == 1 && (count2 - 1 == count1 || count2 - 1 == 0))) {
            return "YES";
        }
    }
    else(
        return "NO";
    )
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = isValid(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
