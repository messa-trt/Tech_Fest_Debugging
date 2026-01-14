# Why doesn’t this remove all elements? Fix the logic.

nums = [1, 2, 3, 4, 5]

for i in range(len(nums)):
    nums.remove(nums[i])

print(nums)
