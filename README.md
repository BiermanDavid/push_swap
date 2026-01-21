# 🔄 push_swap — Summary
A project focused on sorting a stack of integers using the smallest possible number of operations, following strict constraints and using only a limited set of stack instructions.  
**Final Grade:** ⭐ *84/100*

---

## **Project Objectives**
The goal of this project was to create a program that sorts a list of integers using only stack operations and a very restricted instruction set. The challenge was not just to sort the numbers correctly, but to do so using the fewest operations possible. This required choosing an efficient sorting strategy, managing two stacks, and ensuring the program handled all input validation and error cases cleanly.

---

## **Learning Outcome**
Working on push_swap helped me understand how algorithmic complexity affects performance, especially when the number of allowed operations is limited. I learned how to break down sorting logic into stack‑based operations and how to design an algorithm that fits within strict constraints. I chose to implement radix sort because it provides predictable performance and scales well for large input sizes. This project strengthened my understanding of bitwise operations, stack manipulation, and writing efficient, optimized C code.

---

## **Skills Learned / Improved**
- Algorithm design  
- Time complexity awareness  
- Bitwise operations  
- Stack manipulation  
- Input validation  
- Error handling  
- Modular C architecture  

---

## **Project Exercises**
All required features and behaviors implemented for the project:

- ✔️ `push_swap` program  
- ✔️ Accepts a list of integers as stack **a**  
- ✔️ Validates input (integers, limits, duplicates)  
- ✔️ Produces the shortest possible sequence of operations  
- ✔️ Uses only allowed operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`)  
- ✔️ Outputs each instruction on its own line  
- ✔️ Displays nothing when no arguments are provided  
- ✔️ Prints `"Error\n"` on invalid input  
- ✔️ Uses `read`, `write`, `malloc`, `free`, `exit`, and a custom `ft_printf`  

### **Algorithm Choice**
- ✔️ Implemented **radix sort** using binary representation  
- ✔️ Achieved consistent performance across large input sizes  
- ✔️ Efficient for meeting benchmark requirements  
