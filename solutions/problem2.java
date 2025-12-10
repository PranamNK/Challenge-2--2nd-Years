import java.nio.file.*;


public class problem2 {
public static void main(String[] args) throws Exception {
String input = new String(Files.readAllBytes(Paths.get("inputs/input2.txt"))).trim();
// 1. Reverse
StringBuilder sb = new StringBuilder(input);
String rev = sb.reverse().toString();


// 2. Remove every k-th position where k=3 (1-based indexing)
int k = 3;
StringBuilder afterRemoval = new StringBuilder();
for (int i = 0; i < rev.length(); i++) {
int pos1 = i + 1;
if (pos1 % k != 0) afterRemoval.append(rev.charAt(i));
}


// 3. Apply +2 displacement on ordinal of each symbol
StringBuilder shifted = new StringBuilder();
for (char c : afterRemoval.toString().toCharArray()) {
shifted.append((char)(c + 2));
}


// 4. Count vowels (aeiouAEIOU)
String res = shifted.toString();
int vowels = 0;
for (char c : res.toCharArray()) {
if ("aeiouAEIOU".indexOf(c) >= 0) vowels++;
}


System.out.println(vowels); // Clue 2
}
}