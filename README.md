# 📦 Mini File Compression Utility (Huffman Coding)

A **lossless file compression utility** implemented in **C++** using the **Huffman Coding** algorithm. The project compresses text files by generating optimal prefix codes based on character frequencies and accurately reconstructs the original file during decompression.

---

## 🚀 Features

* 📄 Reads and analyzes text files
* 📊 Computes character frequency tables
* 🌳 Builds a Huffman Tree using a min-priority queue
* 🔑 Generates optimal Huffman codes through tree traversal
* 🗜️ Encodes files into compressed format
* 🔄 Decodes compressed data back to the original content
* 📈 Displays compression statistics including:

  * Original file size
  * Compressed file size
  * Compression ratio

---

## 🛠️ Tech Stack

* **Language:** C++17
* **Data Structures:** Binary Trees, Priority Queue, Hash Map
* **Algorithms:** Huffman Coding, Greedy Algorithm, DFS
* **Libraries:** STL (`priority_queue`, `unordered_map`, `fstream`, `string`)
* **Concepts:** File I/O, Object-Oriented Programming

---

## 📂 Project Structure

```text
MiniFileCompressor/
│
├── include/
│   ├── BitReader.h
│   ├── BitWriter.h
│   ├── Compressor.h
│   ├── Decompressor.h
│   ├── HuffmanTree.h
│   └── Node.h
│
├── src/
│   ├── main.cpp
│   ├── Compressor.cpp
│   ├── Decompressor.cpp
│   ├── HuffmanTree.cpp
│   ├── BitReader.cpp
│   └── BitWriter.cpp
│
├── samples/
│   └── sample.txt
│
├── compressed/
│   └── output.huff
│
├── restored.txt
├── README.md
└── .gitignore
```

---

## ⚙️ How It Works

1. Read the input file.
2. Count the frequency of each character.
3. Build a Huffman Tree using a min-heap (priority queue).
4. Generate prefix-free binary codes by traversing the tree.
5. Encode the original file using the generated codes.
6. Decode the compressed data by traversing the Huffman Tree.
7. Verify that the decompressed output matches the original file.

---

## 🧠 Huffman Coding Workflow

```text
Input File
     │
     ▼
Character Frequency Analysis
     │
     ▼
Priority Queue (Min Heap)
     │
     ▼
Huffman Tree Construction
     │
     ▼
Generate Huffman Codes
     │
     ▼
Encode Data
     │
     ▼
Compressed Output (.huff)

----------------------------

Compressed File
     │
     ▼
Read Encoded Data
     │
     ▼
Traverse Huffman Tree
     │
     ▼
Original File Restored
```

---

## 🏗️ Build

Compile the project using:

```bash
g++ src/*.cpp -Iinclude -std=c++17 -o compressor
```

---

## ▶️ Run

```bash
./compressor
```

On Windows:

```bash
compressor.exe
```

---

## 📊 Example Output

```text
Character Frequency Table
-------------------------
a : 12
b : 8
c : 5
(space) : 16

Huffman Codes
-------------
a -> 00
b -> 01
c -> 10
(space) -> 11

Original Size   : 156 Bytes
Compressed Size : 67 Bytes
Compression Ratio : 57%
```

---

## ⏱️ Time Complexity

| Operation             | Complexity |
| --------------------- | ---------- |
| Frequency Counting    | O(n)       |
| Building Huffman Tree | O(k log k) |
| Generating Codes      | O(k)       |
| Encoding              | O(n)       |
| Decoding              | O(n)       |

**n** = Number of characters in the input file
**k** = Number of unique characters

---

## 🎯 Key Learning Outcomes

* Greedy algorithms
* Huffman Coding
* Binary tree construction and traversal
* Priority queues (min-heaps)
* File handling in C++
* Object-oriented software design
* Data compression fundamentals

---

## 🔮 Future Improvements

* Store compressed data as true binary instead of `'0'` and `'1'` strings.
* Implement efficient bit-level reading and writing.
* Add support for binary files (images, PDFs, executables).
* Introduce command-line arguments for compression and decompression.
* Serialize the Huffman Tree inside the compressed file for standalone decoding.
* Add unit tests and benchmarking for performance evaluation.

---

## 👨‍💻 Author

Developed as a systems programming and data structures project to demonstrate practical implementation of the Huffman Coding algorithm and lossless file compression techniques.
