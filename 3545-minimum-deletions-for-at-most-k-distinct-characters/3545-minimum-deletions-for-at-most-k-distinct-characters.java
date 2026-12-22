class Solution {
    public int minDeletion(String s, int k) {
        // Step 1: Create frequency array
        int[] freq = new int[26];

        // Step 2: Count frequency of each character
        for (int i = 0; i < s.length(); i++) {
            freq[s.charAt(i) - 'a']++;
        }

        // Step 3: Store non-zero frequencies
        List<Integer> list = new ArrayList<>();

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                list.add(freq[i]);
            }
        }

        // Step 4: Check distinct characters
        if (list.size() <= k) {
            return 0;
        }

        // Step 5: Sort frequencies
        Collections.sort(list);

        // Step 6: Calculate deletions needed
        int deletionsNeeded = list.size() - k;

        // Step 7: Calculate minimum deletions
        int ans = 0;

        for (int i = 0; i < deletionsNeeded; i++) {
            ans += list.get(i);
        }

        // Step 8: Return answer
        return ans;
    }
}