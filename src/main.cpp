#include <cctype>
#include <iostream>
#include <limits>

double get_number_from_user() {
  double number;

  while (true) {
    std::cout << "(n): ";
    std::cin >> number;

    if (!std::cin.fail()) break;

    std::cout << "Error: Invalid numeric input.\n";

    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }

  return number;
}

char get_operator_from_user() {
  while (true) {
    char operator_input;

    std::cout << "(+|-|*|/|q): ";
    if (std::cin >> operator_input) {
      switch (operator_input) {
        case '+':
        case '-':
        case '*':
        case '/':
        case 'q':
        case 'Q':
          std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
          return operator_input;
        default:
          std::cout << "Error: Invalid operator input.\n";
      }
    } else {
      std::cout << "Error: Input stream failed.\n";

      std::cin.clear();
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
}

void perform_calculation(const char op, double& n1, const double n2) {
  switch (op) {
    case '+':
      n1 += n2;
      break;
    case '-':
      n1 -= n2;
      break;
    case '*':
      n1 *= n2;
      break;
    case '/':
      if (n2 == 0) {
        std::cout << "Error: divide by zero exception.\n";
        break;
      }

      n1 /= n2;
      break;
    default:
      std::cout << "Error: Invalid operator.\n";
  }
}

int main() {
  std::cout << "Welcome to my calculator program!\n";

  double current_number = get_number_from_user();

  while (true) {
    char operator_input = get_operator_from_user();

    if (std::tolower(operator_input) == 'q') break;

    double new_number = get_number_from_user();

    perform_calculation(operator_input, current_number, new_number);

    std::cout << "Number: " << current_number << '\n';
  }

  std::cout << "Thanks for using my calculator program, goodbye!\n";

  return 0;
}
