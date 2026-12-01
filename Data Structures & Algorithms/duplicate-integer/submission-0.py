class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        numHash = {}
        for num in nums:
            numHash[num] = numHash.get(num, 0) + 1
        for key, value in numHash.items():
            if (value > 1):
                return True
        return False