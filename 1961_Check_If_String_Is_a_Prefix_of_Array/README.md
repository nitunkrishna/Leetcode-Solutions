# LeetCode 1961 – Check If String Is a Prefix of Array

**Language:** C++  
**Difficulty:** Easy  
**Topics:** Mid Level, Array, Two Pointers, String  
**Contest:** Weekly Contest 253  
**Problem Link:** [LeetCode 1961 – Check If String Is a Prefix of Array](https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/)

## Problem Description

Given a string `s` and an array of strings `words`, determine whether `s` is a prefix string of `words`.

A string is a prefix string of `words` if it can be formed by concatenating the first `k` strings in `words` for some `k >= 1`.

Return `true` if `s` is a prefix string of `words`, otherwise return `false`.

### Steps

1. Initialize an empty string `str`.
2. Iterate through the `words` array using a `for` loop.
3. Concatenate each word with `str` using `+=`.
4. After each concatenation:
   - If `str==s`, return `true`.
   - If `str.length()>s.length()`, return `false`, because the concatenated string is already longer than the target string.
5. If the loop finishes without finding a match, return `false`.

## C++ Solution

```cpp
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(int i=0; i<words.size(); i++)
        {
            str+=words[i];
            if(str==s)
                return true;
            if(str.length()>s.length())
                return false;
        }
        return false;
    }
};
```

## Dry Run

### Example 1

**Input:**

```cpp
s = "iloveleetcode";
words = {"i", "love", "leetcode", "apples"};
```

Initially:

```cpp
str = "";
```

### Step-by-Step Execution

**Iteration 1: (i = 0)**

```cpp
str += words[0];
str = "" + "i";
str = "i";
```

Condition checks:

```cpp
str == s             // false
str.length() > s.length()  // false
```

The loop continues.

**Iteration 2: (i = 1)**

```cpp
str += words[1];
str = "i" + "love";
str = "ilove";
```

Condition checks:

```cpp
str == s             // false
str.length() > s.length()  // false
```

The loop continues.

**Iteration 3: (i = 2)**

```cpp
str += words[2];
str = "ilove" + "leetcode";
str = "iloveleetcode";
```

Condition check:

```cpp
str == s  // true
```

Therefore:

```cpp
return true;
```

The function terminates immediately. The remaining word `"apples"` is not processed.

### Dry Run Table

| Iteration | i | words[i] | str | str == s |
|---|---:|---|---|---|
| 1 | 0 | "i" | "i" | false |
| 2 | 1 | "love" | "ilove" | false |
| 3 | 2 | "leetcode" | "iloveleetcode" | true |

**Output:**

```cpp
true
```

### Example 2 – No Match

**Input:**

```cpp
s = "iloveleetcode";
words = {"i", "love", "leet"};
```

After the loop:

```cpp
str = "iloveleet";
```

Since `str` is not equal to `s`, the loop finishes and executes:

```cpp
return false;
```

**Output:**

```cpp
false
```

## Complexity Analysis

Let:
- `n` = length of string `s`
- `m` = number of strings in `words`

**Time Complexity: O(n)**

The algorithm concatenates words until the target string is matched, the concatenated string becomes longer than `s`, or the array ends. The total number of characters processed is bounded by the target length plus at most one final word.

**Space Complexity: O(n)**

An additional string `str` is used to store the concatenated words. Its maximum useful size is proportional to the length of `s`.
