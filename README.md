# Clock

Clock is a C++ console application that displays a starting time in both 12-hour and 24-hour formats. It also provides a menu for advancing the time by one hour, minute, or second.

## Features

- Validates an initial hour, minute, and second
- Displays time in 12-hour format with `AM` or `PM`
- Displays time in 24-hour format
- Adds one hour, minute, or second
- Handles hour, minute, and second rollover
- Provides a command-line menu to control the clock

## Requirements

- A C++ compiler with C++11 support or later

## Build and Run

```bash
g++ -std=c++11 Source1.cpp -o clock
./clock
```

On Windows, run the executable as:

```powershell
.\clock.exe
```

## Usage

When the program starts, enter a valid initial time:

```text
Enter initial hours (0-23):
Enter initial minutes (0-59):
Enter initial seconds (0-59):
```

Then choose an action from the menu:

| Option | Action |
| --- | --- |
| `1` | Add one hour |
| `2` | Add one minute |
| `3` | Add one second |
| `4` | Exit the program |

## Project Structure

- `Source1.cpp` - clock formatting, menu handling, validation, and time adjustment logic
- `README.md` - project documentation
