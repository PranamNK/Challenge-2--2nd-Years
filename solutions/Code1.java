package solutions;

public class Code1 {

    public static void main(String[] args) {

        // Hardcoded Grid
        String[] gridLines = {
                "ABCDE",
                "FGHIJ",
                "KLMNO",
                "PQRST",
                "UVWXY"
        };

        // Hardcoded Directions
        String directions = "RLRLR";

        int rows = gridLines.length;

        // Convert to char matrix
        char[][] grid = new char[rows][];
        for (int i = 0; i < rows; i++) {
            grid[i] = gridLines[i].toCharArray();
        }

        // Apply rotations
        int limit = Math.min(rows, directions.length());
        for (int i = 0; i < limit; i++) {
            char dir = directions.charAt(i);
            if (dir == 'R') {
                rotateRight(grid[i]);
            } else if (dir == 'L') {
                rotateLeft(grid[i]);
            }
        }

        // Center row
        char[] center = grid[rows / 2];
        System.out.println("Transformed Center Row: " + new String(center));

        // ASCII sum
        long clue1 = 0;
        for (char c : center) clue1 += c;

        System.out.println("\nClue 1: " + clue1);
    }

    private static void rotateRight(char[] row) {
        int n = row.length;
        char temp = row[n - 1];
        System.arraycopy(row, 0, row, 1, n - 1);
        row[0] = temp;
    }

    private static void rotateLeft(char[] row) {
        int n = row.length;
        char temp = row[0];
        System.arraycopy(row, 1, row, 0, n - 1);
        row[n - 1] = temp;
    }
}
