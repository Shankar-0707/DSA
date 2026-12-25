
class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<string> st;

        for (int a = 0; a <= 1; a++) {
            for (int b = 0; b <= 1; b++) {
                for (int c = 0; c <= 1; c++) {
                    for (int d = 0; d <= 1; d++) {

                        int cnt = a + b + c + d;

                        if (cnt > presses)
                            continue;

                        if ((presses - cnt) % 2 != 0)
                            continue;

                        string s = "";

                        for (int i = 1; i <= n; i++) {
                            int bulb = 1;

                            if (a == 1)
                                bulb = 1 - bulb;

                            if (b == 1 && i % 2 == 0)
                                bulb = 1 - bulb;

                            if (c == 1 && i % 2 == 1)
                                bulb = 1 - bulb;

                            if (d == 1 && i % 3 == 1)
                                bulb = 1 - bulb;

                            s += to_string(bulb);
                        }

                        st.insert(s);
                    }
                }
            }
        }

        return st.size();
    }
};
