#include <vector>
#include <string>
using namespace std;

int computePolkadotScore(vector<string>& art) {
    int lipsStart = -1, lipsEnd = -1;

    for (const string& line : art) {
        string target = "' - , ,  ; , , , - '";
        size_t pos = line.find(target);
        if (pos != string::npos) {
            lipsStart = pos;
            lipsEnd = pos + target.size() - 1;
            break;
        }
    }

    int inside = 0, outside = 0;

    for (int i = 0; i < art.size(); i++) {
        for (int j = 0; j < art[i].size(); j++) {
            if (art[i][j] == 'O') {
                if (lipsStart != -1 && j >= lipsStart && j <= lipsEnd) {
                    inside++;
                } else {
                    outside++;
                }
            }
        }
    }

    int pupilChars = 0;

    for (const string& line : art) {
        
        if (line.find('•') != string::npos) {
            for (char c : line) {
                if (c != ' ' && c != '\'' && c != '`' && c != ',' && c != '-') {
                    pupilChars++;
                }
            }
            break; 
        }
    }

    return outside + inside * pupilChars;
}