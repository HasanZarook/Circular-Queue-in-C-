
# 🔁 Circular Queue in C++

A **C++ program** that implements a **circular queue** with a fixed size. The queue supports **enqueue**, **dequeue**, and **display** operations.

---

## ⚡ Features

* ✅ Circular queue implementation using an array
* ✅ Fixed queue size (5 elements)
* ✅ Checks if the queue is **full** or **empty**
* ✅ Inserts (enqueue) and removes (dequeue) elements
* ✅ Displays queue contents along with **front** and **rear** positions

---

## 🛠️ How It Works

1. Queue is initialized with **front = -1** and **rear = -1**.
2. **Enqueue (insert)**: Adds an element at the rear if the queue is not full.
3. **Dequeue (remove)**: Removes an element from the front if the queue is not empty.
4. **Display**: Prints all elements from front to rear, showing the circular nature of the queue.
5. Queue wraps around when reaching the end of the array using modulo operation.

---

## 📋 Example

**Queue Operations:**

```
Initial Queue:
Queue is empty

Enqueue 8, 1, 2, 3, 4:
Inserted 8
Inserted 1
Inserted 2
Inserted 3
Inserted 4
Queue is full if trying to insert 6

Dequeue:
Removed 8

Display Queue:
front = 1
rear = 4
1 2 3 4
```

---

## 💻 How to Run

1. Make sure you have a **C++ compiler** installed (like `g++`).
2. Compile the program:

   ```bash
   g++ circular_queue.cpp -o circular_queue
   ```
3. Run the program:

   ```bash
   ./circular_queue
   ```

---

## 📚 Learning Points

* Circular queue implementation using **arrays**
* Handling **front** and **rear** pointers
* Detecting **full** and **empty** states
* Using **modulo arithmetic** to wrap around the queue

---

## 👨‍💻 Author

**Hasan Zarook** – 2021-CE-58

---

## 🎉 Enjoy experimenting with queues! 🔄

---
\
Do you want me to do that?
