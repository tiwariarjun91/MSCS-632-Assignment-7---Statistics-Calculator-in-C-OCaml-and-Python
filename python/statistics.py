
class StatisticsCalculator:

    def __init__(self, numbers):
        if not numbers:
            raise ValueError("The list cannot be empty.")

        self.numbers = numbers.copy()

    def calculate_mean(self):
        return sum(self.numbers) / len(self.numbers)

    def calculate_median(self):
        sorted_numbers = sorted(self.numbers)
        n = len(sorted_numbers)
        middle = n // 2

        if n % 2 == 0:
            return (sorted_numbers[middle - 1] +
                    sorted_numbers[middle]) / 2

        return sorted_numbers[middle]

    def calculate_mode(self):
        frequencies = {}

        for number in self.numbers:
            frequencies[number] = frequencies.get(number, 0) + 1

        max_frequency = max(frequencies.values())

        if max_frequency == 1 and len(self.numbers) > 1:
            return []

        return sorted([
            number for number, frequency in frequencies.items()
            if frequency == max_frequency
        ])

    def calculate_range(self):
        return max(self.numbers) - min(self.numbers)

    def display_statistics(self):
        modes = self.calculate_mode()

        print("\n===== Results =====")
        print(f"Mean: {self.calculate_mean():.2f}")
        print(f"Median: {self.calculate_median():.2f}")

        if modes:
            print("Mode:", ", ".join(map(str, modes)))
        else:
            print("Mode: No mode")

        print("\nAdditional Statistics:")
        print(f"Count: {len(self.numbers)}")
        print(f"Minimum: {min(self.numbers)}")
        print(f"Maximum: {max(self.numbers)}")
        print(f"Range: {self.calculate_range()}")


def main():
    print("===== Statistics Calculator (Python) =====")

    try:
        user_input = input("Enter integers separated by spaces: ")
        numbers = list(map(int, user_input.split()))

        calculator = StatisticsCalculator(numbers)
        calculator.display_statistics()

    except ValueError as error:
        print(f"Error: {error}")
    except EOFError:
        print("Error: No input provided.")


if __name__ == "__main__":
    main()
