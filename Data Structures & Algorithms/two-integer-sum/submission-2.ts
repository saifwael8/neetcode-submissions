class Solution {
    /**
     * @param {number[]} nums
     * @param {number} target
     * @return {number[]}
     */
    twoSum(nums: number[], target: number): number[] {
        const res = [];
        const number_mp = new Map<number,number>();
        for(let i = 0; i < nums.length; i++){
            const diff = (target - nums[i]);
            if(number_mp.has(diff)){
                res.push(number_mp.get(diff));
                res.push(i);
                return res;
            }
            number_mp.set(nums[i], i);
        }
        return res;
    }
}
