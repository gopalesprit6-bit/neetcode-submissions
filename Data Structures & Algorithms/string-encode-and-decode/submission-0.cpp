#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // =========================================================
    // 0. UNIVERSAL CORE ENGINE (Sabka Base - Kabhi Nahi Badlega)
    // =========================================================
    string encode(const vector<string>& tokens) {
        string res = "";
        for (int i = 0; i < tokens.size(); i++) {
            res += to_string(tokens[i].size()) + "#" + tokens[i];
        }
        return res;
    }

    vector<string> decode(const string& s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()) {
            int len = 0;
            while (s[i] != '#') {
                len = len * 10 + (s[i] - '0');
                i++;
            }
            i++; // '#' skip
            string item = "";
            for (int k = 0; k < len; k++) {
                item += s[i++];
            }
            res.push_back(item);
        }
        return res;
    }

    // Tree Helpers
    /*void treeToTokens(TreeNode* root, vector<string>& tokens) {
        if (!root) { tokens.push_back("N"); return; }
        tokens.push_back(to_string(root->val));
        treeToTokens(root->left, tokens);
        treeToTokens(root->right, tokens);
    }

    TreeNode* tokensToTree(const vector<string>& tokens, int& idx) {
        if (tokens[idx] == "N") { idx++; return nullptr; }
        TreeNode* node = new TreeNode(stoi(tokens[idx++]));
        node->left = tokensToTree(tokens, idx);
        node->right = tokensToTree(tokens, idx);
        return node;
    }

public:
    // =========================================================
    // 1. NORMAL STRINGS & ARRAYS (Encode & Decode Strings)
    // =========================================================
    string encodeStrings(vector<string>& strs) {
        return encodeCore(strs);
    }

    vector<string> decodeStrings(string s) {
        return decodeCore(s);
    }

    // =========================================================
    // 2. BINARY TREE (Serialize & Deserialize Binary Tree)
    // =========================================================
    string serializeTree(TreeNode* root) {
        vector<string> tokens;
        treeToTokens(root, tokens);
        return encodeCore(tokens);
    }

    TreeNode* deserializeTree(string data) {
        vector<string> tokens = decodeCore(data);
        int idx = 0;
        return tokensToTree(tokens, idx);
    }

    // =========================================================
    // 3. STRING COMPRESSION ("aaabbc" <-> "a3b2c1")
    // =========================================================
    string compressString(string s) {
        string res = "";
        int i = 0;
        while (i < s.size()) {
            char ch = s[i];
            int count = 0;
            while (i < s.size() && s[i] == ch) {
                count++;
                i++;
            }
            res += ch + to_string(count);
        }
        return res;
    }

    string decompressString(string s) {
        string res = "";
        int i = 0;
        while (i < s.size()) {
            char ch = s[i++];
            int count = 0;
            while (i < s.size() && isdigit(s[i])) {
                count = count * 10 + (s[i] - '0');
                i++;
            }
            res.append(count, ch);
        }
        return res;*/
    };
//};
