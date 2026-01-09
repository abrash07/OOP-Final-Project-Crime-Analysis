# OOP Final Project — Crime Analysis

A rule-based crime analysis system implemented in C++ demonstrating object-oriented design and basic case risk assessment. This repository contains a console-based prototype intended for learning and extension.

## Key features
- Object-oriented design modeling cases, rules, and assessments
- Rule-based evaluation to compute a risk score and provide a short rationale
- Console-based interface for entering and evaluating case data
- Modular structure designed for extension (add new rules, storage, UI)

## Requirements
- C++ compiler with C++11 or later support (recommended: g++ or clang++)
- make (optional)
- Developed and tested on Linux/macOS; should compile on Windows with an appropriate toolchain

## Build
Compile the program with g++ (example):

g++ -std=c++17 main.cpp -o crime_analysis

If the project grows to multiple source files, compile them together, for example:

g++ -std=c++17 src/*.cpp -o crime_analysis

## Run
Execute the compiled binary:

./crime_analysis

The program runs in the terminal, prompts for case attributes, and outputs a risk score/classification with a brief explanation.

## Usage
- Provide case details when prompted (incident type, severity indicators, contextual attributes).
- The system evaluates inputs against configured rules and prints a risk summary.
- To extend rules, implement new Rule-derived classes and register them with the assessor logic.

## Code organization
- main.cpp — program entry point and CLI logic
- (Suggested) src/ — implementation files for Case, Rule, Assessor, etc.
- (Suggested) include/ — header files for class interfaces

Consider splitting classes into separate .cpp/.h files as the codebase grows for maintainability.

## Extending the project
- Add persistent storage (CSV/JSON or a database) to save and load case histories
- Implement a configurable rule loader to modify rules without recompilation
- Add automated tests (Google Test, Catch2) for rule logic and risk computation
- Build a GUI or web interface for improved usability

## Testing
- Manual testing via the CLI is supported by running sample cases
- For automated testing, add a test framework and unit tests for rules and assessor components

## Contributing
Contributions are welcome. Suggested workflow:
1. Fork the repository
2. Create a feature branch (feature/your-feature)
3. Implement changes and add tests
4. Open a pull request with a clear description

Please include clear commit messages and adhere to a consistent coding style.

## License
This repository does not currently include a license file. To clarify reuse and distribution, consider adding a LICENSE (for example, MIT or Apache-2.0). If you want, I can add a LICENSE file for you.

## Contact
Repository owner: abrash07
For questions or clarifications, open an issue or contact the repository owner via GitHub.
