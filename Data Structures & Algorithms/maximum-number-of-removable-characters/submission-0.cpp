class Solution {
    public:
        int maximumRemovals(string s, string p, vector<int>& removable) {
                int n = s.size();

                        auto check = [&](int k) {
                                    vector<bool> removed(n, false);

                                                for (int i = 0; i < k; i++) {
                                                                removed[removable[i]] = true;
                                                                            }

                                                                                        int j = 0;

                                                                                                    for (int i = 0; i < n && j < p.size(); i++) {
                                                                                                                    if (!removed[i] && s[i] == p[j]) {
                                                                                                                                        j++;
                                                                                                                                                        }
                                                                                                                                                                    }

                                                                                                                                                                                return j == p.size();
                                                                                                                                                                                        };

                                                                                                                                                                                                int low = 0, high = removable.size();
                                                                                                                                                                                                        int ans = 0;

                                                                                                                                                                                                                while (low <= high) {
                                                                                                                                                                                                                            int mid = low + (high - low) / 2;

                                                                                                                                                                                                                                        if (check(mid)) {
                                                                                                                                                                                                                                                        ans = mid;
                                                                                                                                                                                                                                                                        low = mid + 1;
                                                                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                                                                                    high = mid - 1;
                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                        }

                                                                                                                                                                                                                                                                                                                                return ans;
                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                    };

