# Rotate List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `head` of a linked list, rotate the list to the right by `k` places.

 

**Example 1:**

```
Input: head = [1,2,3,4,5], k = 2
Output: [4,5,1,2,3]

```

**Example 2:**

```
Input: head = [0,1,2], k = 4
Output: [2,0,1]

```

 

**Constraints:**

- The number of nodes in the list is in the range [0, 500].
- -100 <= Node.val <= 100
- 0 <= k <= 2 * 109

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 10.49%)  
**Memory:** 16.4 MB (beats 32.80%)  
**Submitted:** 2026-12-08T13:41:18.760Z  

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        int n=0;
        ListNode *curr=head;
        while(curr!=NULL){
            n++;
            curr=curr->next;
        }
        k=k%n;

        while(k!=0){
            ListNode* temp=head;
            ListNode* prev=head;
            while(prev!=NULL)
            {
                if(prev->next->next==NULL){
                    break;
                }
                prev=prev->next;
            }
            prev->next->next=temp;
            head=prev->next;
            prev->next=NULL;
            k--;
        }
        return head;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-list/)