
# MP3 Tag Reader

A command-line application developed in C to read and modify metadata stored in MP3 audio files using ID3 tag formats.

## Overview

The MP3 Tag Reader is a C-based application designed to extract and display metadata from MP3 files. It also provides functionality to modify selected tag information, demonstrating binary file handling, file parsing and modular programming.

## Features

- Read and display MP3 metadata.
- View details such as title, artist, album and year.
- Modify selected tag fields.
- Handle MP3 files using binary file operations.
- Menu-driven interaction for reading and editing tags.

## Technologies Used

- C Programming
- File Handling
- Structures
- Pointers
- String Manipulation
- Binary File Processing

## Project Structure

| File | Description |
|---|---|
| `main.c` | Main program and user interaction |
| `tag.c` | Implements MP3 tag reading and editing |
| `tag.h` | Tag-related declarations |
| `valdate.c` | Input validation and argument handling |

## Compilation

Compile the project using GCC:

bash
gcc main.c tag.c valdate.c -o mp3tag


## Execution

Run the application:

bash
./mp3tag


## Concepts Demonstrated

- Binary file handling
- Metadata parsing
- Structures and pointers
- Command-line argument handling
- Modular programming in C

## Purpose

This project provides practical experience in handling binary files, understanding MP3 metadata structures and implementing file-based data manipulation in C.
