// @before-stub-for-debug-begin
#include <vector>
#include <string>
#include "commoncppproblem6.h"

using namespace std;
// @before-stub-for-debug-end

/*
 * @lc app=leetcode id=6 lang=cpp
 *
 * [6] Zigzag Conversion
 */

// @lc code=start
class Solution
{
public:
    string convert(string s, int numRows)
    {
        if (numRows == 1)
            return s;

        vector<string> result(numRows);
        int pos;

        for (int i = 0; i < s.length(); ++i)
        {
            pos = i % (2 * numRows - 2);
            if (pos < numRows)
                result[pos].push_back(s[i]);
            else
                result[2 * numRows - 2 - pos].push_back(s[i]);
        }

        string resultStr;

        for (int i = 0; i < result.size(); ++i)
            resultStr += result[i];

        return resultStr;
    }
};
// @lc code=end
