// Definition for singly-linked list.
// #[derive(PartialEq, Eq, Clone, Debug)]
// pub struct ListNode {
//   pub val: i32,
//   pub next: Option<Box<ListNode>>
// }
// 
// impl ListNode {
//   #[inline]
//   fn new(val: i32) -> Self {
//     ListNode {
//       next: None,
//       val
//     }
//   }
// }
impl Solution {
    pub fn pair_sum(head: Option<Box<ListNode>>) -> i32 {
        let mut len = 0;
        let mut curr = head.as_ref();

        while let Some(node) = curr {
            len += 1;
            curr = node.next.as_ref();
        }

        let mut first = head;
        let mut split = &mut first;

        for _ in 0..len / 2 {
            split = &mut split.as_mut().unwrap().next;
        }

        let mut current = split.take();

        let mut reverse = None;

        while let Some(mut node) = current {
            current = node.next.take();
            node.next = reverse;
            reverse = Some(node);
        }

        let mut left = first;
        let mut right = reverse;
        let mut res = 0;

        while let (Some(l), Some(r)) = (left, right) {
            res = res.max(l.val + r.val);
            left = l.next;
            right = r.next;
        }

        res
    }
}