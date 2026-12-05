// Resulting String After Adjacent Removals
// Difficulty: Medium   Solved: 2026-12-05
// https://leetcode.com/problems/resulting-string-after-adjacent-removals/

class Solution:
    def resultingString(self, s: str) -> str:
        stack = []
        for ch in s:
            if stack:
                d = abs(ord(ch) - ord(stack[-1]))
                if d == 1 or d == 25:
                    stack.pop()
                    continue
            stack.append(ch)
        return "".join(stack)
