class Solution {
    /**
     * @param {string[]} strs
     * @return {string[][]}
     */
    groupAnagrams(strs: string[]): string[][] {
        const mp = new Map<string, string[]>();
        for(let i = 0; i < strs.length; i++){
            const str = strs[i];
            const sorted_str = str.split("").sort().join("");
            if(!mp.has(sorted_str)){
                mp.set(sorted_str, []);
            }
            mp.get(sorted_str)!.push(str);
        }

        const res: string[][] = [];
        for(const [sorted_str, str_list] of mp){
            res.push(str_list);
        }

        return res;
    }
}
