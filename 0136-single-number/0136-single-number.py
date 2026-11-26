class Solution(object):
    def singleNumber(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        temp_dictionary = {}
        for i in nums:
            #if number already in dictionary
            if i in temp_dictionary:
                temp_dictionary[i]+=1
            
            #if number not in dict
            else:
                temp_dictionary[i]=0
        
        for key,val in temp_dictionary.items():
            if val == 0:
                return key