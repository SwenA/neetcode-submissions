impl Solution {
    pub fn search_matrix(matrix: Vec<Vec<i32>>, target: i32) -> bool {
        let n: usize = matrix.len();
        let m: usize = matrix[0].len();

        let mut k = n / 2;
        let (mut l, mut r) = (0, m);
        let mut mid = (r - l) / 2;

        while l < r {
            while k > 0 && matrix[k][0] > target {k -= 1;}
            while k < n - 1 && matrix[k][m - 1] < target {k += 1;}

            if matrix[k][mid] < target {l = mid + 1;}
            else if matrix[k][mid] > target {r = mid;}
            else {return true;}
            mid = l + (r - l) / 2;

        }

        false
    }
}
