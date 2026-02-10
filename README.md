# Custom Hexdump Tool

This project is my own implementation of a **hexdump** utility, inspired by the classic `hexdump` tool from Linux utilities.

The goal was to understand how binary data is actually represented and displayed at a low level, and to recreate that behavior from scratch as a learning exercise.

## Why This Project?

While learning about file formats and low-level data representation, I got curious about how tools like `hexdump` work internally. Instead of just using the existing tool, I decided to build my own version to really understand the process.

## The Cool Part ✨

Once the tool was working, I tried dumping:
- The source code of the program itself
- The compiled `.exe` file

<img width="707" height="982" alt="image" src="https://github.com/user-attachments/assets/04e01e04-deba-4b57-ad9d-ff17049b77e1" />
<img width="686" height="953" alt="image" src="https://github.com/user-attachments/assets/610afb0e-a858-49da-9e55-cae8c915258c" />


Seeing the raw bytes of my *own code* and executable was honestly one of the coolest parts of this project. It really drives home how everything eventually becomes bytes.

## Features

- Displays file contents in hexadecimal format
- Shows the corresponding ASCII representation
- Works on any binary file, including executables




