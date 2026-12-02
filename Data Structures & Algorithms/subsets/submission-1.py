class Solution:
    def backtrack(self, nums: List[int], idx: int, res: List[List[int]], suresh: List[int]) -> None:
        if (idx == len(nums)):
            # print("idx", idx, "bada suresh", suresh)
            # temp = suresh
            res.append(suresh.copy())
            # print("chota res", res)
            return
        
        # skip
        self.backtrack(nums, idx + 1, res, suresh)

        # take
        suresh.append(nums[idx])
        # print("chota suresh", suresh)
        self.backtrack(nums, idx + 1, res, suresh)
        suresh.pop()
        

    def subsets(self, nums: List[int]) -> List[List[int]]:
        res = []
        self.backtrack(nums, 0, res, [])
        # print("bada res", res)
        return res