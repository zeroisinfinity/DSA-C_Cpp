
 ## **1. Python string operations**

| Syntax                                           | Meaning                                             | Example                                        | Output                         |
| ------------------------------------------------ | --------------------------------------------------- | ---------------------------------------------- | ------------------------------ |
| `s1 + s2`                                        | Concatenates two strings                            | `"A" + "B"`                                    | `"AB"`                         |
| `s += value`                                     | Appends to the existing string variable             | `s = "A"; s += "B"`                            | `"AB"`                         |
| `separator.join(iterable)`                       | Joins strings using a separator                     | `"-".join(["A", "B"])`                         | `"A-B"`                        |
| `(expression for item in iterable)`              | Generator expression                                | `(x.strip() for x in values)`                  | Generates values lazily        |
| `(expression for item in iterable if condition)` | Generator with filtering                            | `(x for x in values if x.strip())`             | Generates only matching values |
| `sum(1 for x in iterable if condition)`          | Counts matching elements                            | `sum(1 for x in values if x.strip())`          | Number of matches              |
| `any(iterable)`                                  | Checks whether at least one element is truthy       | `any(x.strip() for x in group)`                | `True` or `False`              |
| Nested `join()`                                  | Joins elements inside groups, then joins the groups | `" / ".join("-".join(g) for g in groups if g)` | Groups joined at two levels    |

## **2. C++&#x20;**`std::string::append()`**&#x20;— C++17**

| Syntax                         | Parameters                       | What it appends                       |
| ------------------------------ | -------------------------------- | ------------------------------------- |
| `s.append(count, ch)`          | Number of repetitions, character | Repeated character                    |
| `s.append(source)`             | Source string                    | Entire source string                  |
| `s.append(source, pos)`        | Source string, starting position | From `pos` to the end                 |
| `s.append(source, pos, count)` | Source string, position, count   | At most `count` characters from `pos` |
| `s.append("text")`             | C-style string                   | Null-terminated string                |
| `s.append(first, last)`        | Beginning and ending iterators   | Iterator range `[first, last)`        |
| `s.append({'A', 'B'})`         | Initializer list                 | Listed characters                     |
| `s.append(view)`               | `string_view`                    | Entire string view                    |
| `s.append(view, pos, count)`   | `string_view`, position, count   | Substring of the view                 |

# String Methods Cheat Sheet

# PYTHON

## 1. `replace()`

**Definition:** Returns a new string with occurrences of a substring replaced. The original string remains unchanged.

| Variation | Syntax | Behaviour |
|---|---|---|
| Replace all | `s.replace(old, new)` | Replaces all occurrences. |
| Replace limited | `s.replace(old, new, count)` | Replaces at most `count` occurrences. |
| Remove all | `s.replace(old, '')` | Removes all occurrences of `old`. |
| Remove limited | `s.replace(old, '', count)` | Removes at most `count` occurrences. |

| Parameter | Meaning |
|---|---|
| `old` | Substring to find. |
| `new` | Replacement substring; `''` removes the match. |
| `count` | Maximum replacements. Default: all. |

| Example | Output |
|---|---|
| `"banana".replace("a", "x")` | `"bxnxnx"` |
| `"banana".replace("a", "x", 2)` | `"bxnxna"` |
| `"banana".replace("a", "")` | `"bnn"` |
| `"banana".replace("a", "", 2)` | `"bnana"` |
| `"hello".replace("xyz", "a")` | `"hello"` |

**Return:** New string.

**Important:** Strings are immutable. `replace()` does not modify the original string.

---

## 2. `split()`

**Definition:** Splits a string into a list of substrings using a separator.

| Variation | Syntax | Behaviour |
|---|---|---|
| Default split | `s.split()` | Splits on whitespace; consecutive whitespace is grouped. |
| Specific separator | `s.split(sep)` | Splits wherever the exact separator occurs. |
| Limited split | `s.split(sep, maxsplit)` | Performs at most `maxsplit` splits. |
| Whitespace with limit | `s.split(None, maxsplit)` | Splits on whitespace, up to the limit. |

| Parameter | Meaning |
|---|---|
| `sep` | Separator. Default: `None` (whitespace). |
| `maxsplit` | Maximum number of splits. Default: `-1` (unlimited). |

| Example | Output |
|---|---|
| `"a b  c".split()` | `['a', 'b', 'c']` |
| `"a,b,c".split(",")` | `['a', 'b', 'c']` |
| `"a,b,c,d".split(",", 2)` | `['a', 'b', 'c,d']` |
| `"one two three".split(maxsplit=1)` | `['one', 'two three']` |
| `"a  b".split(" ")` | `['a', '', 'b']` |

**Return:** List of strings.

**Important:**
- `split()` and `split(" ")` behave differently.
- `split("")` raises `ValueError`.
- Use `list(s)` to split into individual characters.

---

## 3. `find()`

**Definition:** Finds the first occurrence of a substring and returns its starting index.

| Variation | Syntax | Behaviour |
|---|---|---|
| Search entire string | `s.find(sub)` | Searches from beginning to end. |
| Search from position | `s.find(sub, start)` | Starts searching at `start`. |
| Search within range | `s.find(sub, start, end)` | Searches within `[start, end)`. |

| Parameter | Meaning |
|---|---|
| `sub` | Substring to search for. |
| `start` | Starting index. Default: `0`. |
| `end` | Ending boundary, excluded. Default: string length. |

| Example | Output |
|---|---|
| `"hello".find("l")` | `2` |
| `"banana".find("na")` | `2` |
| `"banana".find("na", 3)` | `4` |
| `"programming".find("m", 4, 8)` | `6` |
| `"hello".find("z")` | `-1` |

**Return:** Integer index, or `-1` if not found.

**Important:**
- Case-sensitive.
- Returns the first matching index.
- `end` is excluded.
- Unlike `index()`, `find()` returns `-1` instead of raising an error when absent.

---

## 4. `count()`

**Definition:** Counts non-overlapping occurrences of a substring.

| Variation | Syntax | Behaviour |
|---|---|---|
| Count entire string | `s.count(sub)` | Counts all non-overlapping occurrences. |
| Count from position | `s.count(sub, start)` | Counts from `start` onward. |
| Count within range | `s.count(sub, start, end)` | Counts within `[start, end)`. |

| Parameter | Meaning |
|---|---|
| `sub` | Substring to count. |
| `start` | Starting index. Default: `0`. |
| `end` | Ending boundary, excluded. Default: string length. |

| Example | Output |
|---|---|
| `"banana".count("a")` | `3` |
| `"aaaa".count("aa")` | `2` |
| `"banana".count("a", 2, 6)` | `2` |
| `"mississippi".count("ss")` | `2` |
| `"abc".count("")` | `4` |

**Return:** Integer count.

**Important:**
- Overlapping matches are not counted.
- `"aaaa".count("aa")` returns `2`, not `3`.
- Case-sensitive.
- Empty substring count is `len(s) + 1` for the entire string.

---

# C++

## 1. `erase()`

**Definition:** Removes characters from a `std::string`. It modifies the original string.

| Variation | Syntax | Behaviour |
|---|---|---|
| Erase everything | `s.erase()` | Removes all characters. |
| Erase from position | `s.erase(pos)` | Removes from `pos` to the end. |
| Erase specified count | `s.erase(pos, count)` | Removes up to `count` characters from `pos`. |
| Erase one character | `s.erase(iterator)` | Removes the character at the iterator. |
| Erase a range | `s.erase(first, last)` | Removes characters in `[first, last)`. |

| Parameter | Meaning |
|---|---|
| `pos` | Starting index. |
| `count` | Maximum number of characters to remove. |
| `iterator` | Iterator pointing to the character to remove. |
| `first` | Iterator to the first character to remove. |
| `last` | Iterator to the position after the last character to remove. |

| Example | Result |
|---|---|
| `s = "hello"; s.erase();` | `""` |
| `s = "hello"; s.erase(2);` | `"he"` |
| `s = "hello"; s.erase(1, 2);` | `"hlo"` |
| `s = "hello"; s.erase(s.begin());` | `"ello"` |
| `s = "hello"; s.erase(s.begin()+1, s.begin()+4);` | `"ho"` |

**Return:**
- Position/count overload: Reference to the modified string.
- Iterator overloads: Iterator following the erased range.

**Important:**
- `erase()` modifies the original string.
- `pos > s.size()` throws `std::out_of_range`.
- `count` beyond the remaining length removes the remaining characters.
- `last` is excluded.

---

## 2. `find()`

**Definition:** Searches for a character or substring and returns its first matching position.

| Variation | Syntax | Behaviour |
|---|---|---|
| Search a string | `s.find(str)` | Finds the first occurrence of another string. |
| Search a string from position | `s.find(str, pos)` | Searches from `pos`. |
| Search a C-string | `s.find("abc")` | Searches for a null-terminated character sequence. |
| Search C-string from position | `s.find("abc", pos)` | Searches from `pos`. |
| Search part of C-string | `s.find(ptr, pos, count)` | Searches using the first `count` characters of `ptr`. |
| Search a character | `s.find(ch)` | Finds the first occurrence of a character. |
| Search character from position | `s.find(ch, pos)` | Finds a character starting at `pos`. |

| Parameter | Meaning |
|---|---|
| `str` | String to search for. |
| `ptr` | Pointer to a character sequence. |
| `ch` | Character to search for. |
| `pos` | Starting index. Default: `0`. |
| `count` | Number of characters to consider from `ptr`. |

| Example | Output |
|---|---|
| `string s = "hello"; s.find('l')` | `2` |
| `string s = "banana"; s.find("na")` | `2` |
| `string s = "banana"; s.find("na", 3)` | `4` |
| `string s = "computer"; s.find("put", 5)` | `string::npos` |
| `string s = "hello"; s.find('z')` | `string::npos` |

**Return:** `size_t` position, or `string::npos` if not found.

**Important:**
- Case-sensitive.
- `pos` is the starting search position.
- `string::npos` means not found.
- C++ `find()` has no direct `count()` equivalent.

---

## 3. `substr()`

**Definition:** Extracts a portion of a string and returns it as a new string. The original string remains unchanged.

| Variation | Syntax | Behaviour |
|---|---|---|
| Extract from beginning | `s.substr()` | Returns the entire string. |
| Extract from position | `s.substr(pos)` | Returns from `pos` to the end. |
| Extract specified length | `s.substr(pos, count)` | Returns up to `count` characters from `pos`. |

| Parameter | Meaning |
|---|---|
| `pos` | Starting index. Default: `0`. |
| `count` | Maximum number of characters. Default: `string::npos` (to the end). |

| Example | Output |
|---|---|
| `string s = "programming"; s.substr()` | `"programming"` |
| `s.substr(3)` | `"gramming"` |
| `s.substr(3, 4)` | `"gram"` |
| `s.substr(8, 10)` | `"ing"` |
| `s.substr(s.size())` | `""` |

**Return:** New `string`.

**Important:**
- `count` means length, not ending index.
- Original string is unchanged.
- `pos == s.size()` returns an empty string.
- `pos > s.size()` throws `std::out_of_range`.
- If `count` exceeds the remaining length, it returns the remaining characters.

---

## 4. Counting occurrences using `find()`

**Definition:** C++ `std::string` has no built-in `count()` member function. Use `find()` repeatedly in a loop.

### Non-overlapping occurrences

```cpp
string s = "aaaaa";
string sub = "aa";

size_t pos = 0;
int count = 0;

while ((pos = s.find(sub, pos)) != string::npos) {
    count++;
    pos += sub.length();
}
