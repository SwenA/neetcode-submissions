// class Solution {
// public:
//     int numOfSubarrays(vector<int>& arr, int k, int threshold) {
//         int window_sum = 0;
//         int res = 0;

//         for(int i = 0; i < arr.size(); i++) {
//             if(i < k) {
//                 window_sum += arr[i];
//                 continue;
//             }
//             res += (window_sum / k >= threshold) ? 1 : 0;
//             window_sum = window_sum - arr[i-k] + arr[i];
//         }

//         return (window_sum / k >= threshold) ? res + 1 : res;
//     }
// };

class Solution {
   public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size();

        int curr_sum = 0;

        int l = 0; 
        int count = 0;
        for (int r = 0; r < n; r++) {

            // adiciono o elemento na soma atual;
            curr_sum += arr[r];

            // Quando o intervalo for maior precisamos tirar o valor do
            // último elemento da janela, e incrementar nosso ponteiro da esquerda
            if (r - l + 1 > k) {
                curr_sum -= arr[l];
                l++;
            }

            // se o intervalo for menor, nós crescemos até chegar ao tamanho da janela;
            // somando os valores do array;
            if (r - l + 1 == k) {
                double average = curr_sum / (double)(r - l + 1);
                if (average >= threshold) {
                    count++;
                }
            }

        }

        return count;
    }
};
;