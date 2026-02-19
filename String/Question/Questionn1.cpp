#include<bits/stdc++.h>
#include<string>
#include<iostream>
#include<limits.h>
#include<algorithm>
using namespace std;
string countsort(string str){
    vector<int>freq(26,0);
    //storing frequency of every character in string
    for(int i=0;i<str.length();i++){
        int index=str[i]-'a';
        freq[index]++;
    }
    // create our sorted string
    int j=0;
    for(int i=0;i<26;i++){
        while(freq[i]--){
            str[j++]=i+'a';
        }
    }
    return str;
}
int main(){
    string str="dbcccbbbaswe";
    string st=countsort(str);
    cout<<st<<endl;
    return 0;
}