#include <iostream>
using namespace std;

int main() {
    cout << "Hello, World!" << endl;
    return 0;
}






/*Create a simple C++ program to display “Hello, World!” on the screen. Explain the steps to create a C++ source
file, write the program, compile it using a C++ compiler, and execute it through the terminal. Demonstrate the
process using appropriate terminal commands.*/








/*To write a simple C++ program to display "Hello, World!" on the screen and demonstrate the process of creating, compiling, and executing the source file via the command-line terminal.

1. Theory & Workflow Overview
C++ is a compiled, general-purpose programming language. Executing a C++ program from the terminal involves four distinct stages:

File Creation: Creating a source file with the .cpp extension.

Coding: Writing standard C++ syntax using an input/output stream library (<iostream>).

Compilation: Translating human-readable C++ source code into machine-executable binary code using a compiler such as g++ (GNU C++ Compiler).

Execution: Running the generated binary file directly through the operating system's*/

/*Code Breakdown:
#include <iostream>: Preprocessor directive that includes the standard input/output stream library required for std::cout.

int main(): The main function where program execution begins.

std::cout << "Hello, World!" << std::endl;: Inserts the character string "Hello, World!" into the standard output stream (cout) followed by a newline (endl).

return 0;: Terminates main() and returns an exit status of 0 to the operating system.*/

/* Step 1: Create the C++ Source File
Open the terminal (Command Prompt / PowerShell on Windows, or Terminal on Linux/macOS),
navigate to the project directory, and 
create an empty file named hello.cpp:
Windows (Command Prompt):

DOS
type nul > hello.cpp*/

/*tep 2: Write and Save the Program
Open hello.cpp in a code editor (e.g., code hello.cpp for VS Code), enter the source code shown in Section 2, and save the file.

Step 3: Compile the Source Code
Invoke the g++ compiler to convert hello.cpp into an executable binary file named hello:

Bash
g++ hello.cpp -o hello
(Note: The -o hello flag specifies the output executable name. On Windows, this generates hello.exe; on Linux/macOS, it generates hello.)

Step 4: Execute the Program
Run the compiled executable file from the terminal:
Windows (Command Prompt):

DOS
hello.exe
. Terminal Demonstration & Output
Plaintext
D:\CPP_Lab> type nul > hello.cpp
D:\CPP_Lab> g++ hello.cpp -o hello
D:\CPP_Lab> hello.exe
Hello, World!
5. Conclusion
The C++ program to display "Hello, World!" was successfully created, compiled using the g++ compiler without errors, 
and executed through the terminal to produce the expected console output.*/



