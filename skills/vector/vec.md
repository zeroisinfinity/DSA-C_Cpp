# C++ Vector — Cheatsheet
Standard: C++23

## 1. Insertion Methods

| Method | Overloads / Syntax | Return Type |
|---|---|---|
| `push_back()` | `push_back(value)` | `void` |
| | `push_back(move(value))` | `void` |
| `emplace_back()` | `emplace_back(args...)` | `reference` |
| `insert()` | `insert(pos, value)` | `iterator` |
| | `insert(pos, move(value))` | `iterator` |
| | `insert(pos, count, value)` | `iterator` |
| | `insert(pos, first, last)` | `iterator` |
| | `insert(pos, {a, b, c})` | `iterator` |
| `emplace()` | `emplace(pos, args...)` | `iterator` |

## 2. Removal Methods

| Method | Overloads / Syntax | Return Type |
|---|---|---|
| `pop_back()` | `pop_back()` | `void` |
| `erase()` | `erase(pos)` | `iterator` |
| | `erase(first, last)` | `iterator` |
| `clear()` | `clear()` | `void` |

## 3. Element Access Methods

| Method | Syntax | Return Type |
|---|---|---|
| `operator[]` | `v[index]` | `reference` |
| `at()` | `at(index)` | `reference` |
| `front()` | `front()` | `reference` |
| `back()` | `back()` | `reference` |

## 4. Size and Capacity Methods

| Method | Syntax | Return Type |
|---|---|---|
| `size()` | `size()` | `size_type` |
| `empty()` | `empty()` | `bool` |
| `capacity()` | `capacity()` | `size_type` |
| `reserve()` | `reserve(count)` | `void` |
| `resize()` | `resize(count)` | `void` |
| | `resize(count, value)` | `void` |

## 5. Assignment and Swapping

| Method | Overloads / Syntax | Return Type |
|---|---|---|
| `assign()` | `assign(count, value)` | `void` |
| | `assign(first, last)` | `void` |
| | `assign({a, b, c})` | `void` |
| `swap()` | `swap(other)` | `void` |

## 6. Iterator Methods

| Method | Syntax | Return Type |
|---|---|---|
| `begin()` | `begin()` | `iterator` |
| `end()` | `end()` | `iterator` |

## 7. STL Algorithms (Not Vector Member Methods)

| Algorithm | Overloads / Syntax | Return Type |
|---|---|---|
| `find()` | `find(first, last, value)` | `iterator` |
| `count()` | `count(first, last, value)` | `difference_type` |
| `sort()` | `sort(first, last)` | `void` |
| | `sort(first, last, comparator)` | `void` |
| `reverse()` | `reverse(first, last)` | `void` |

## 8. Copy Operations

| Operation | Syntax | Purpose |
|---|---|---|
| Copy constructor | `vector<int> b(a)` | Create a copy |
| Copy initialization | `vector<int> b = a` | Create a copy |
| Copy assignment | `b = a` | Copy into existing vector |


