class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {

        // Approach: Sorting + Two Pointers
        // हमें ऐसे 3 numbers ढूँढने हैं जिनका sum 0 हो।
        // Duplicate triplets भी नहीं रखने हैं।

        // Step 1: Array को ascending order में sort करो।
        // Sorting से two pointers को move करना आसान होगा।
        // Duplicate elements भी पास-पास आ जाएँगे।
        sort(a.begin(), a.end());

        // Step 2: सभी valid triplets store करने के लिए।
        // vector<int> एक triplet रख सकता है।
        // vector<vector<int>> कई triplets रख सकता है।
        vector<vector<int>> result;

        // Array का size निकाल रहे हैं।
        int n = a.size();

        // i = first number का index
        // l = left pointer
        // r = right pointer
        // sum = बाकी दो numbers का target sum
        int i, l, r, sum;

        // Step 3: पहले number को fix करो।
        // n-2 इसलिए क्योंकि आगे दो numbers और चाहिए।
        for (i = 0; i < n - 2; i++) {

            // अगर current number पिछले number जैसा है,
            // तो उसे skip करो ताकि duplicate triplet न बने।
            if (i > 0 && a[i] == a[i - 1]) {
                continue;
            }

            // Left pointer को i के अगले index पर रखो।
            // इससे तीनों indices अलग रहेंगे।
            l = i + 1;

            // Right pointer को आखिरी index पर रखो।
            r = n - 1;

            // हमें चाहिए
            // a[i] + a[l] + a[r] = 0
            //
            // इसलिए
            // a[l] + a[r] = -a[i]
            //
            // यही target sum है।
            sum = -a[i];

            // Step 4: जब तक left pointer right से छोटा है,
            // तब तक बाकी दो numbers ढूँढते रहो।
            while (l < r) {

                // Left और right numbers का sum निकालो।
                int s = a[l] + a[r];

                // Case 1: अगर दोनों का sum target के बराबर है।
                if (s == sum) {

                    // Valid triplet मिल गया।
                    // तीनों numbers को result में store करो।
                    result.push_back({a[i], a[l], a[r]});

                    // अब अगले possible pair पर जाओ।
                    l++;
                    r--;

                    // Left side के duplicate numbers skip करो।
                    // l < r से pointers की valid range बनी रहेगी।
                    while (l < r && a[l] == a[l - 1]) {
                        l++;
                    }

                    // Right side के duplicate numbers skip करो।
                    while (l < r && a[r] == a[r + 1]) {
                        r--;
                    }
                }

                // Case 2: अगर sum छोटा है।
                // Sorted array में left pointer आगे करने से
                // number बड़ा हो सकता है।
                else if (s < sum) {
                    l++;
                }

                // Case 3: अगर sum बड़ा है।
                // Right pointer पीछे करने से
                // number छोटा हो सकता है।
                else {
                    r--;
                }
            }
        }

        // Step 5: सभी triplets मिलने के बाद result return करो।
        // इसे loops के बाहर रखना है।
        return result;
    }
};