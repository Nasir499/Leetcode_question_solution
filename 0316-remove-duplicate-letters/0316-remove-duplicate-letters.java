class Solution {
    public String removeDuplicateLetters(String s) {
        Stack<Character> st = new Stack<>();
        HashSet<Character> seen = new HashSet<>();

        HashMap<Character,Integer> last = new HashMap<>();
        for(int i=0;i<s.length();i++){
            last.put(s.charAt(i),i);
        }
        for(int i=0;i<s.length();i++){
            char c = s.charAt(i);

            if(!seen.contains(c)){
                while(!st.isEmpty() && c<st.peek() && last.get(st.peek())>i){
                    seen.remove(st.pop());
                }
                seen.add(c);
                st.push(c);
            }
        }
        StringBuilder sb = new StringBuilder(st.size());
        for(Character c:st){
            sb.append(c.charValue());
        }
        return sb.toString();
    }
}