```text
██╗    ██╗ █████╗ ██╗   ██╗ █████╗ ████████╗
██║    ██║██╔══██╗██║   ██║██╔══██╗╚══██╔══╝
██║ █╗ ██║███████║██║   ██║███████║   ██║
██║███╗██║██╔══██║╚██╗ ██╔╝██╔══██║   ██║
╚███╔███╔╝██║  ██║ ╚████╔╝ ██║  ██║   ██║
 ╚══╝╚══╝ ╚═╝  ╚═╝  ╚═══╝  ╚═╝  ╚═╝   ╚═╝
```

A lightweight terminal-based sine wave visualizer written in C using PDCurses. Wavat brings mathematical functions to life by rendering animated sine waves directly in your terminal using Unicode characters, binary digits, and different visual styles.

## Updates

**Wavat now supports multiple sine wave rendering styles!**

You can choose between three different visualization styles:

- `-uni` — Unicode shaded blocks.
- `-bin` — Binary-style visualization using 0s and 1s.
- `-dot` — Dotted sine wave using Unicode dot characters.

More rendering styles and features are planned for future releases.

## Download

There are two ways to download **wavat**. Start by cloning the repository:

```bash
git clone https://github.com/k3izer0/wavat.git
```

Then navigate into the `wavat\src` directory.

here, you can either compile the programm (assuming you already have pdcurses and gcc installed) or just use the .exe.

# Compiling:

Compile the program using your preferred C compiler, linking against PDCurses and the math library where required.

For example, with GCC:

```bash
gcc wavat.c -o wavat.exe `
    -IC:/msys64/ucrt64/include `
    -LC:/msys64/ucrt64/lib `
    -lpdcurses_wincon `
    -lwinmm
```

**Note:** Make sure you have the appropriate PDCurses development files installed.

You can then run Wavat:

```bash
./wavat.exe <AMPLITUDE> <DELAY> <OPTION>
```

# Path

It is highly recommended to put `wavat` into your windows **PATH**. That way you can use wavat globally and without doing `./`.

## examples

Basic sine wave:

```bash
wavat 12 6 -uni
```

Binary visualization:

```bash
wavat 12 6 -bin
```

Dotted visualization:

```bash
wavat 12 6 -dot
```

Display help:

```bash
wavat --help
```

Display version:

```bash
wavat --version
```

## Features

- `-uni` — Renders the sine wave using Unicode shading characters (`█`, `▓`, `▒`).
- `-bin` — Renders the sine wave using binary digits (`0` and `1`).
- `-dot` — Renders the sine wave using Unicode dots (`·` and `•`).
- `<AMPLITUDE>` — Controls the amplitude of the sine wave.
- `<DELAY>` — Controls the delay between rendered points in milliseconds.
- `--help` — Displays the help message.
- `--version` — Displays the current version.

## How it works

Wavat uses the mathematical sine function to calculate the vertical position of each point.

The angle is converted from degrees to radians, and the resulting sine value is multiplied by the specified amplitude.

The calculated coordinates are then translated into terminal positions and rendered using PDCurses.

Different Unicode characters and binary digits are used to create different visual styles.

## Contributing

Contributions are welcome! If you'd like to help improve Wavat, feel free to contribute.

You can contribute by:

- Reporting bugs or issues.
- Suggesting new features or improvements.
- Fixing bugs.
- Improving documentation.
- Adding new rendering styles.
- Improving animation performance.

### How to contribute

**Note:** The use of AI tools is allowed to a certain extent. However, you must not rely on AI to do 100% of the work. Your contributions should reflect your own effort, understanding, and involvement.

1. Fork this repository.
2. Clone your fork:

   ```bash
   git clone https://github.com/YOUR-USERNAME/wavat.git
   ```

3. Create a new branch:

   ```bash
   git checkout -b feature/your-feature
   ```

4. Make your changes and test them.
5. Commit your changes:

   ```bash
   git add .
   git commit -m "Add: your feature"
   ```

6. Push your branch:

   ```bash
   git push origin feature/your-feature
   ```

7. Open a Pull Request on GitHub.

Thank you for helping make Wavat better!

## Third-party libraries

Wavat uses the following libraries:

- [PDCurses](https://github.com/wmcbrine/PDCurses)
  - Used for terminal rendering, screen manipulation, and Unicode character output.

- Standard C math library (`math.h`)
  - Used for calculating sine values and converting coordinates.

Much thanks to everyone who made and contributed to these projects!

## Version

Wavat — Beta 0.0.1

Made by k3izer.
