class Solution(object):
    def containsDuplicate(self, nums):
        """
        :type nums: List[int]
        :rtype: bool
        """
        visited = {}

        for i in range(len(nums)):
            #if found
            if nums[i] in visited:
                return True
            
            #if not found
            else:
                visited[nums[i]]="temp"

        return False
        