def count_special_subsequences(arr):
    n = len(arr)

    def dfs(index, xor_val):
        if index == n:
            return 1 if xor_val == 0 else 0

        return dfs(index + 1, xor_val ^ arr[index]) + dfs(index + 1, xor_val)

    return dfs(0, 0) - 1  # Exclude empty subsequence

arr = [3, 5, 7, 10]
print(count_special_subsequences(arr))

