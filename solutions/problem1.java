import java.nio.file.*;
import java.util.*;


public class problem1 {
public static void main(String[] args) throws Exception {
List<String> grid = Files.readAllLines(Paths.get("inputs/grid.txt"));
String directionsLine = new String(Files.readAllBytes(Paths.get("inputs/directions.txt"))).trim();
// directions may be space separated like: R L R L R
String[] dirs = directionsLine.split("\\s+");


int n = grid.size();
List<String> transformed = new ArrayList<>();
for (int i = 0; i < n; i++) {
String row = grid.get(i);
String dir = dirs.length > i ? dirs[i] : "R"; // default R if missing
transformed.add(rotateRow(row, dir));
}


int centerIdx = n / 2; // floor(n/2)
String centerRow = transformed.get(centerIdx);
long sum = 0;
for (char c : centerRow.toCharArray()) sum += (int)c;


System.out.println(sum); // Clue 1
}


static String rotateRow(String row, String dir) {
if (row.length() == 0) return row;
dir = dir.trim().toUpperCase();
if (dir.equals("R")) {
// right rotate by 1
return row.charAt(row.length()-1) + row.substring(0, row.length()-1);
} else if (dir.equals("L")) {
// left rotate by 1
return row.substring(1) + row.charAt(0);
} else {
// if instruction looks like degrees or number, attempt numeric rotation by k (right)
try {
int k = Integer.parseInt(dir);
k = ((k % row.length()) + row.length()) % row.length();
// interpret numeric as right rotation by k
return row.substring(row.length()-k) + row.substring(0, row.length()-k);
} catch (Exception e) {
return row; // unknown instruction -> no-op
}
}
}
}