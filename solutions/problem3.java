import java.nio.file.*;
import java.util.*;


public class problem3 {
public static void main(String[] args) throws Exception {
// Read the states input file which may contain numbers separated by spaces or newlines
String all = new String(Files.readAllBytes(Paths.get("inputs/states.txt"))).trim();
if (all.length() == 0) {
System.out.println(0);
return;
}
String[] parts = all.split("\\s+");
List<Integer> elements = new ArrayList<>();
for (String p : parts) elements.add(Integer.parseInt(p));


int terminalState = 3; // states 0..3, 3 is terminal
int countTerminal = 0;


for (int val : elements) {
if (isPrime(val)) {
// prime-valued -> direct transition to terminal
countTerminal++;
} else if (val % 2 == 0) {
// even-valued -> advance one state per rule until terminal
// starting at state 0, number of advances needed = terminalState - 0 = 3
// even elements will reach terminal after repeated advances
countTerminal++;
} else {
// odd composite -> fallback, do not advance
// do nothing
}
}


System.out.println(countTerminal); // Clue 3
}


static boolean isPrime(int n) {
if (n <= 1) return false;
if (n <= 3) return true;
if (n % 2 == 0) return false;
int r = (int)Math.sqrt(n);
for (int i = 3; i <= r; i += 2) if (n % i == 0) return false;
return true;
}
}