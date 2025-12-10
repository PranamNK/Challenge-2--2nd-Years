package solutions;

import java.util.ArrayList;
import java.util.List;

public class Code3 {

    public static void main(String[] args) {

        int[] exampleData = {2, 7, 10, 11, 13, 4, 5};
        List<Integer> elements = new ArrayList<>();

        for (int i : exampleData) elements.add(i);

        System.out.println("Input Elements: " + elements);

        int terminationCount = 0;

        for (int element : elements) {
            if (simulatesToTerminal(element)) {
                terminationCount++;
            }
        }

                System.out.println("\n");


        System.out.println("Clue 3: " + terminationCount);
    }

    private static boolean simulatesToTerminal(int value) {
        int currentState = 0;
        int maxIterations = 10;

        for (int i = 0; i < maxIterations; i++) {

            if (currentState == 3) {
                return true;
            }

            if (isPrime(value)) {
                currentState = 3;
            } else if (value % 2 == 0) {
                currentState++;
            } else {
                break;
            }
        }

        return currentState == 3;
    }

    private static boolean isPrime(int n) {
        if (n <= 1) return false;
        if (n == 2) return true;
        if (n % 2 == 0) return false;

        for (int i = 3; i <= Math.sqrt(n); i += 2) {
            if (n % i == 0) return false;
        }

        return true;
    }
}
