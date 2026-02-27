#include <iostream>
#include <map>
using namespace std;
void playFairCode(char _playFair[5][5], string &_rst, char t, char k, int first, int second) {
    int t_x, t_y, k_x, k_y;
    for (int i = 0; i < 5; i++) {
        for (int j = 0;j < 5; j++) {
            if (_playFair[i][j] == t) {
                t_x = j;
                t_y = i;
            } else if (_playFair[i][j] == k) {
                k_x = j;
                k_y = i;
            }
        }
    }
    if (t_y == k_y) {
        if (t_x != 4) t = _playFair[t_y][t_x+1];
        else t = _playFair[t_y][0];
        if (k_x != 4) k = _playFair[k_y][k_x+1];
        else k = _playFair[k_y][0];
    } else if (t_x == k_x) {
        if (t_y != 4) t = _playFair[t_y+1][t_x];
        else t = _playFair[0][t_x];
        if (k_y != 4) k = _playFair[k_y+1][k_x];
        else k = _playFair[0][k_x];
    } else {
        t = _playFair[t_y][k_x];
        k = _playFair[k_y][t_x];
    }
    _rst[first] = t;
    _rst[second] = k;
}
int main() {
    int k = 0;
    string s = "ABCDEFGHIKLMNOPQRSTUVWXYZ";
    map <char, bool> check;
    string keyword, inp, temp;
    char playFair[5][5];
    cout << "Nhap keyword : ";
    cin >> keyword;
    for (int i = 0;i < keyword.size();i++) {
        if (check[keyword[i]] != true) {
            if (keyword[i] == 'J' && check['I'] != true) {
                check['I'] = true;
                temp += keyword[i];
            } else {
                check[keyword[i]] = true;
                temp += keyword[i];
            }
        }
    }
    cout << endl;
    cout << "Ma tran Cipher : " << endl;
    for (int i = 0; i < s.size();i++) if (check[s[i]] != true) temp += s[i];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            playFair[i][j] = temp[k];
            k++;
            cout << playFair[i][j];
        }
        cout << endl;
    }
    cout << endl;
    cout << "Nhap van ban can ma hoa : ";
    cin >> inp;
    for (int i = 0; i < inp.size(); i += 2) {
        if (inp[i] == inp[i+1]) {
            char padding = (inp[i] == 'X') ? 'Q' : 'X';
            inp.insert(i + 1, 1, padding);
        }
    }
    if (inp.size() % 2 != 0) {
        if (inp[inp.size()-1] != 'X') inp += 'X';
        else inp += 'Q';
    }
    for (int i = 0; i < inp.size(); i += 2) playFairCode(playFair, inp, inp[i], inp[i+1], i, i+1);
    cout << "Ket qua sau khi ma hoa : " << inp;
}
