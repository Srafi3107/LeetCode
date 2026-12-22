int minDeletions(string s, int k) {
    unordered_map<char, int> freq;

    for (char c : s) {
        freq[c]++;
    }

    vector<int> frequencies;

    for (auto &p : freq) {
        frequencies.push_back(p.second);
    }

    sort(frequencies.begin(), frequencies.end());

    int deletions = 0;
    int distinct = frequencies.size();

    for (int i = 0; distinct > k; i++) {
        deletions += frequencies[i];
        distinct--;
    }

    return deletions;
}
