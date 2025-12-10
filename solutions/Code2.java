package solutions;

public class Code2 {

    public static void main(String[] args) {

        String input = "soscchallenge";
        System.out.println("Original: " + input);

        String reversed = new StringBuilder(input).reverse().toString();
        System.out.println("Step 1 (Reverse): " + reversed);

        StringBuilder filtered = new StringBuilder();
        for (int i = 0; i < reversed.length(); i++) {
            if ((i + 1) % 3 != 0) {
                filtered.append(reversed.charAt(i));
            }
        }
        System.out.println("Step 2 (Remove every 3rd): " + filtered);

        StringBuilder shifted = new StringBuilder();
        for (char c : filtered.toString().toCharArray()) {
            shifted.append((char) (c + 2));
        }
        System.out.println("Step 3 (Shift +2): " + shifted);

        int vowelCount = 0;
        String vowels = "AEIOUaeiou";

        for (char c : shifted.toString().toCharArray()) {
            if (vowels.indexOf(c) != -1) {
                vowelCount++;
            }
        }

        System.out.println("\nClue 2: " + vowelCount);
    }
}
