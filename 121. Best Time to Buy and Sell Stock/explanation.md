# 121. Best Time to Buy and Sell Stock

- **Difficulty:** Easy
- **Pattern:** Two Pointers / Sliding Window
- **Language:** C++
- **Problem:** [LeetCode 121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

## Approach

The goal is to maximize profit by finding the lowest buying price and
the highest subsequent selling price.

Instead of checking every possible combination of buying and selling
days, we can maintain two pointers and traverse the array once.

- `buy` represents the index of the lowest price encountered so far.
- `sell` represents the current potential selling day.
- `out` stores the maximum profit encountered so far.

For each iteration:

1. Calculate the potential profit using `prices[sell] - prices[buy]`.
2. Update the maximum profit if the current profit is greater.
3. If the current selling price is lower than the buying price,
   update `buy` to `sell`.
4. Increment `sell` to evaluate the next day.

## Solution

```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int out = 0;
        int buy = 0;
        int sell = 1;

        while (sell < prices.size()) {
            if (prices[sell] - prices[buy] > out) {
                out = prices[sell] - prices[buy];
            }

            if (prices[sell] < prices[buy]) {
                buy = sell;
            }

            sell++;
        }

        return out;
    }
};
```

## Example Walkthrough

Input: `prices = [7, 1, 5, 3, 6, 4]`

| Buy Price | Sell Price | Profit | Max Profit |
|-----------|------------|--------|------------|
| 7         | 1          | -6     | 0          |
| 1         | 5          | 4      | 4          |
| 1         | 3          | 2      | 4          |
| 1         | 6          | 5      | 5          |
| 1         | 4          | 3      | 5          |

Output: `5`

The maximum profit is achieved by buying at 1 and selling at 6.

## Why This Works

Whenever a lower buying price is encountered, the previous buying
price becomes irrelevant for all future transactions.

Any future selling price will produce a greater profit when paired
with the lower buying price.

By maintaining the minimum price encountered so far and evaluating
every possible selling day, we guarantee that the maximum possible
profit is considered.

Initializing the maximum profit to zero also accounts for cases
where no profitable transaction exists.

## Complexity Analysis

- **Time Complexity:** O(n)
  - The selling pointer traverses the array exactly once.
  - Each iteration performs constant-time operations.

- **Space Complexity:** O(1)
  - Only three integer variables are maintained regardless of
    input size.

## Edge Cases

| Input | Output | Reason |
|-------|--------|--------|
| `[5]` | 0 | No possible transaction |
| `[7,6,4,3,1]` | 0 | Continuously decreasing prices |
| `[1,2,3,4,5]` | 4 | Continuously increasing prices |
| `[3,3,3,3]` | 0 | All prices are identical |
| `[2,8,1,3]` | 6 | Maximum profit occurs before the minimum price |

## Key Takeaways

- Maintaining a running minimum eliminates the need for nested loops.
- A pointer can jump directly to a better candidate when previous
  candidates become irrelevant.
- The right pointer advances every iteration, while the left pointer
  moves only when a better buying opportunity is found.
- Historical information can be maintained using constant space.