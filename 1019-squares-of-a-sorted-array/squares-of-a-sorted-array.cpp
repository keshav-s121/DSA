class Solution {
public:

    // LeetCode यह function call करेगा
    // nums में original sorted array मिलेगा
    // यह function vector<int> return करेगा
    vector<int> sortedSquares(vector<int>& nums) {

        // a में negative numbers रखेंगे
        // b में zero और positive numbers रखेंगे
        // r में final sorted squares रखेंगे
        vector<int> a, b, r;

        // पूरे nums array पर चल रहे हैं
        for (int i = 0; i < nums.size(); i++) {

            // अगर number 0 या positive है
            if (nums[i] >= 0)

                // उसे b में डाल दो
                b.push_back(nums[i]);

            // अगर number negative है
            else

                // उसे a में डाल दो
                a.push_back(nums[i]);
        }

        // a का आखिरी index
        // क्योंकि negative numbers के छोटे squares
        // पीछे से मिलेंगे
        int i = (int)a.size() - 1;

        // b का पहला index
        // क्योंकि b पहले से ascending order में है
        int j = 0;

        // जब तक दोनों vectors में elements बचे हैं
        while (i >= 0 && j < b.size()) {

            // दोनों numbers के squares compare करो
            // अगर a का square छोटा या बराबर है
            if (a[i] * a[i] <= b[j] * b[j]) {

                // a का square result में डालो
                r.push_back(a[i] * a[i]);

                // a में एक index पीछे जाओ
                i--;

            } else {

                // अगर b का square छोटा है
                // तो उसका square result में डालो
                r.push_back(b[j] * b[j]);

                // b में एक index आगे जाओ
                j++;
            }
        }

        // अगर b खत्म हो गया लेकिन a में numbers बचे हैं
        while (i >= 0) {

            // बचे हुए negative numbers के squares डालो
            r.push_back(a[i] * a[i]);

            // पीछे जाओ
            i--;
        }

        // अगर a खत्म हो गया लेकिन b में numbers बचे हैं
        while (j < b.size()) {

            // बचे हुए positive numbers के squares डालो
            r.push_back(b[j] * b[j]);

            // आगे जाओ
            j++;
        }

        // Final sorted squares वाला vector return करो
        return r;
    }
};