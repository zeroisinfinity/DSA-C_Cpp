# Python List Methods — DSA Cheatsheet

| Method | Syntax | Purpose | Returns | Time |
|---|---|---|---|---|
| `append(x)` | `a.append(x)` | Add one element at end | `None` | O(1)* |
| `extend(it)` | `a.extend(it)` | Add all iterable elements | `None` | O(k)* |
| `insert(i,x)` | `a.insert(i,x)` | Insert at index | `None` | O(n) |
| `remove(x)` | `a.remove(x)` | Remove first occurrence | `None` | O(n) |
| `pop(i)` | `a.pop(i)` | Remove and return element; default last | Element | O(1)** |
| `clear()` | `a.clear()` | Remove all elements | `None` | O(n) |
| `index(x,s,e)` | `a.index(x)` | Find first occurrence index | `int` | O(n) |
| `count(x)` | `a.count(x)` | Count occurrences | `int` | O(n) |
| `sort()` | `a.sort()` | Sort ascending in-place | `None` | O(n log n) |
| `reverse()` | `a.reverse()` | Reverse in-place | `None` | O(n) |
| `copy()` | `a.copy()` | Create shallow copy | New list | O(n) |

\* `append`: amortized O(1); `extend`: O(k) for k added elements, with resizing overhead.

\** `pop()` at end: O(1); arbitrary index: O(n).

## Important Patterns

| Requirement | Code |
|---|---|
| Descending sort | `a.sort(reverse=True)` |
| Sort using key | `a.sort(key=lambda x: expression)` |
| Multiple sort conditions | `a.sort(key=lambda x: (x[0], -x[1]))` |
| Reverse without modifying original | `a[::-1]` |
| Sorted copy | `sorted(a)` |
| Shallow copy | `a.copy()` |
| Deep copy | `copy.deepcopy(a)` |
| Remove all occurrences of x | `a = [v for v in a if v != x]` |
| Find index safely | `if x in a: i = a.index(x)` |

## Copy: Important Difference

| Operation | Meaning |
|---|---|
| `b = a` | Same object |
| `b = a.copy()` | Shallow copy |
| `b = copy.deepcopy(a)` | Deep copy |

## Sort: Lambda Key Rules

| Expression | Meaning |
|---|---|
| `x` | Ascending |
| `-x` | Descending numeric |
| `abs(x)` | Absolute value |
| `len(x)` | Length |
| `len(set(x))` | Number of distinct elements |
| `x[index]` | Sort by nested element |

**Tuple sorting:** `key=lambda x: (condition1, condition2)` compares keys from left to right.

**Remember:** Python list methods that modify the list generally return `None`, not the modified list.
