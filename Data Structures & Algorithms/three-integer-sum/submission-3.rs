impl Solution {
    pub fn three_sum(nums: Vec<i32>) -> Vec<Vec<i32>> {
        let mut arr: Vec<i32> = nums;
        let n: usize = arr.len();
        arr.sort();
        let mut res: Vec<Vec<i32>> = vec![];

        for i in 0..n {
            if i > 0 && arr[i] == arr[i - 1] {continue;}
            if arr[i] > 0 {break;}

            let mut l = i + 1;
            let mut r = n - 1;

            while l < r {
                if arr[l] + arr[r] > - arr[i] {r -= 1;}
                else if arr[l] + arr[r] < - arr[i] {l += 1;}
                else {
                    res.push(vec![arr[i], arr[l], arr[r]]);
                    l += 1;
                    r -= 1;
                    while l < r && arr[l] == arr[l-1] {l += 1;}
                    while l < r && arr[r] == arr[r+1] {r -= 1;}
                }
            }
        }

        res
    }
}
