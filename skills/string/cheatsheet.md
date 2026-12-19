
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
```
## Python — str.index()

**Definition:** Returns the index of the first occurrence of a substring. Raises `ValueError` if not found.

| Variation | Syntax | Behaviour |
|---|---|---|
| Basic search | `s.index(sub)` | Searches entire string. |
| Search from position | `s.index(sub, start)` | Searches from `start`. |
| Search within range | `s.index(sub, start, end)` | Searches within `[start, end)`. |

| Parameter | Meaning |
|---|---|
| `sub` | Substring to find. |
| `start` | Starting index; default `0`. |
| `end` | Exclusive ending boundary; default string length. |

| Example | Output |
|---|---|
| `"hello".index("l")` | `2` |
| `"banana".index("na", 3)` | `4` |
| `"programming".index("m", 4, 9)` | `6` |
| `"hello".index("z")` | `ValueError` |

**Return:** Integer index.

**Important:**

| Method | Substring absent |
|---|---|
| `find()` | Returns `-1` |
| `index()` | Raises `ValueError` |

- Case-sensitive.
- Returns the first matching index.
- `end` is excluded.
- Original string remains unchanged.

## Python — str.rfind()

**Definition:** Returns the starting index of the last occurrence of a substring. Returns `-1` if absent.

| Variation | Syntax | Behaviour |
|---|---|---|
| Basic search | `s.rfind(sub)` | Finds the last occurrence in the string. |
| Search from position | `s.rfind(sub, start)` | Searches from `start` onward. |
| Search within range | `s.rfind(sub, start, end)` | Searches within `[start, end)`. |

| Parameter | Meaning |
|---|---|
| `sub` | Substring to find. |
| `start` | Starting boundary; default `0`. |
| `end` | Exclusive ending boundary; default string length. |

| Example | Output |
|---|---|
| `"banana".rfind("a")` | `5` |
| `"banana".rfind("na")` | `4` |
| `"banana".rfind("na", 0, 4)` | `2` |
| `"hello".rfind("z")` | `-1` |

**Return:** Integer index or `-1`.

**Important:**
- `find()` returns the first match; `rfind()` returns the last.
- Case-sensitive.
- `end` is excluded.
- Does not modify the original string.

## Python — str.rindex()

**Definition:** Returns the starting index of the last occurrence of a substring. Raises `ValueError` if absent.

| Variation | Syntax | Behaviour |
|---|---|---|
| Basic search | `s.rindex(sub)` | Finds the last occurrence. |
| Search from position | `s.rindex(sub, start)` | Searches from `start` onward. |
| Search within range | `s.rindex(sub, start, end)` | Searches within `[start, end)`. |

| Parameter | Meaning |
|---|---|
| `sub` | Substring to find. |
| `start` | Starting boundary; default `0`. |
| `end` | Exclusive ending boundary; default string length. |

| Example | Output |
|---|---|
| `"banana".rindex("a")` | `5` |
| `"banana".rindex("na")` | `4` |
| `"banana".rindex("na", 0, 4)` | `2` |
| `"hello".rindex("z")` | `ValueError` |

**Return:** Integer index.

**Important:**
- `index()` finds the first match; `rindex()` finds the last.
- `find()` returns `-1` if absent; `rfind()` also returns `-1`.
- `rindex()` raises `ValueError` if absent.
- Case-sensitive; original string remains unchanged.

## Python — str.startswith()

**Definition:** Checks whether a string begins with a specified prefix.

| Variation | Syntax | Behaviour |
|---|---|---|
| Basic check | `s.startswith(prefix)` | Checks from the beginning. |
| Starting position | `s.startswith(prefix, start)` | Checks from `start`. |
| Range check | `s.startswith(prefix, start, end)` | Checks within `[start, end)`. |
| Multiple prefixes | `s.startswith((p1, p2))` | Checks whether any prefix matches. |

| Parameter | Meaning |
|---|---|
| `prefix` | String or tuple of strings. |
| `start` | Starting index; default `0`. |
| `end` | Exclusive ending boundary; default string length. |

| Example | Output |
|---|---|
| `"python".startswith("py")` | `True` |
| `"python".startswith("th", 2)` | `True` |
| `"programming".startswith("gram", 3, 8)` | `True` |
| `"hello".startswith(("he", "hi"))` | `True` |
| `"Python".startswith("py")` | `False` |

**Return:** Boolean.

**Important:**
- Case-sensitive.
- Original string remains unchanged.
- Multiple prefixes must be supplied as a tuple.

## Python — str.endswith()

**Definition:** Checks whether a string ends with a specified suffix.

| Variation | Syntax | Behaviour |
|---|---|---|
| Basic check | `s.endswith(suffix)` | Checks the end of the string. |
| With end position | `s.endswith(suffix, 0, end)` | Checks whether the range ends with the suffix. |
| Range check | `s.endswith(suffix, start, end)` | Checks the suffix at the end of `[start, end)`. |
| Multiple suffixes | `s.endswith((s1, s2))` | Checks whether any suffix matches. |

| Parameter | Meaning |
|---|---|
| `suffix` | String or tuple of strings. |
| `start` | Starting boundary; default `0`. |
| `end` | Exclusive ending boundary; default string length. |

| Example | Output |
|---|---|
| `"python".endswith("on")` | `True` |
| `"programming".endswith("gram", 0, 7)` | `True` |
| `"computer".endswith("put", 0, 5)` | `True` |
| `"hello.py".endswith((".py", ".cpp"))` | `True` |
| `"Python".endswith("ON")` | `False` |

**Return:** Boolean.

**Important:**
- Case-sensitive.
- Original string remains unchanged.
- Multiple suffixes require a tuple.
- `end` is excluded.


## Python — str.strip()

**Definition:** Removes specified characters from the ends of a string.

| Variation | Syntax | Behaviour |
|---|---|---|
| Both ends | `s.strip()` | Removes leading and trailing whitespace. |
| Specific characters | `s.strip(chars)` | Removes specified characters from both ends. |
| Left side | `s.lstrip()` | Removes leading whitespace. |
| Right side | `s.rstrip()` | Removes trailing whitespace. |
| Specific left characters | `s.lstrip(chars)` | Removes specified characters from the left. |
| Specific right characters | `s.rstrip(chars)` | Removes specified characters from the right. |

| Parameter | Meaning |
|---|---|
| `chars` | Optional collection of characters to remove; each character is treated individually. |

| Example | Output |
|---|---|
| `"  hello  ".strip()` | `"hello"` |
| `"xxhelloxx".strip("x")` | `"hello"` |
| `"xxhellox".lstrip("x")` | `"hellox"` |
| `"xxhellox".rstrip("x")` | `"xxhello"` |
| `"abcHelloCba".strip("abc")` | `"Hello"` |

**Return:** New string.

**Important:**
- Only removes characters from the ends.
- Does not remove characters from the middle.
- `chars` is a character set, not an exact substring.
- Original string remains unchanged.


## Python — str.partition()

**Definition:** Splits a string into exactly three parts at the first occurrence of a separator.

| Syntax | Behaviour |
|---|---|
| `s.partition(sep)` | Splits at the first occurrence of sep. |

| Returned index | Meaning |
|---|---|
| `[0]` | Text before separator |
| `[1]` | Separator itself |
| `[2]` | Text after separator |

| Example | Output |
|---|---|
| `"user@gmail.com".partition("@")` | `('user', '@', 'gmail.com')` |
| `"a-b-c".partition("-")` | `('a', '-', 'b-c')` |
| `"hello".partition("x")` | `('hello', '', '')` |
| `"a:b:c".partition(":")` | `('a', ':', 'b:c')` |

**Return:** Tuple containing exactly three strings.

**Important:**
- Splits only at the first occurrence.
- Keeps the separator in the result.
- If separator is absent, returns `(original_string, '', '')`.
- Empty separator raises `ValueError`.


## Python — str.rpartition()

**Definition:** Splits a string into exactly three parts at the last occurrence of a separator.

| Syntax | Behaviour |
|---|---|
| `s.rpartition(sep)` | Splits at the last occurrence of sep. |

| Returned index | Meaning |
|---|---|
| `[0]` | Text before the last separator |
| `[1]` | Separator itself |
| `[2]` | Text after the last separator |

| Example | Output |
|---|---|
| `"a-b-c".rpartition("-")` | `('a-b', '-', 'c')` |
| `"user@gmail.com".rpartition("@")` | `('user', '@', 'gmail.com')` |
| `"a:b:c".rpartition(":")` | `('a:b', ':', 'c')` |
| `"hello".rpartition("x")` | `('', '', 'hello')` |

**Return:** Tuple of three strings.

**Important:**
- Splits at the last occurrence, unlike `partition()`.
- Separator is included in the result.
- If separator is absent, returns `('', '', original_string)`.
- Empty separator raises `ValueError`.



## Python — str.removeprefix()

**Definition:** Removes an exact matching prefix from the beginning of a string.

| Syntax | Behaviour |
|---|---|
| `s.removeprefix(prefix)` | Removes prefix if it matches exactly. |

| Parameter | Meaning |
|---|---|
| `prefix` | String to remove from the beginning. |

| Example | Output |
|---|---|
| `"unhappy".removeprefix("un")` | `"happy"` |
| `"python".removeprefix("py")` | `"thon"` |
| `"python".removeprefix("th")` | `"python"` |
| `"abcabc".removeprefix("abc")` | `"abc"` |

**Return:** New string.

**Important:**
- Removes one exact prefix, not a set of characters.
- Case-sensitive.
- No match means the original string is returned unchanged.
- Available from Python 3.9.

## Python — str.removesuffix()

**Definition:** Removes an exact matching suffix from the end of a string.

| Syntax | Behaviour |
|---|---|
| `s.removesuffix(suffix)` | Removes suffix if it matches exactly. |

| Parameter | Meaning |
|---|---|
| `suffix` | String to remove from the end. |

| Example | Output |
|---|---|
| `"report.pdf".removesuffix(".pdf")` | `"report"` |
| `"programming".removesuffix("ing")` | `"programm"` |
| `"hello".removesuffix("lo")` | `"hel"` |
| `"hello".removesuffix("he")` | `"hello"` |

**Return:** New string.

**Important:**
- Removes one exact suffix, not a set of characters.
- Case-sensitive.
- No match means the original string is returned unchanged.
- Available from Python 3.9.

## Python — str.center()

**Definition:** Centres a string within a specified width using padding.

| Syntax | Behaviour |
|---|---|
| `s.center(width)` | Centres using spaces. |
| `s.center(width, fillchar)` | Centres using a specified character. |

| Parameter | Meaning |
|---|---|
| `width` | Minimum total output length. |
| `fillchar` | Optional single padding character; default is space. |

| Example | Output |
|---|---|
| `"cat".center(7)` | `'  cat  '` |
| `"cat".center(8)` | `'  cat   '` |
| `"cat".center(7, "-")` | `'--cat--'` |
| `"hello".center(3)` | `'hello'` |

**Return:** New string.

**Important:**
- No padding if width is less than or equal to string length.
- Odd extra padding places one more character on the right.
- `fillchar` must be exactly one character.

## Python — str.ljust()

**Definition:** Left-aligns a string within a specified width by padding its right side.

| Syntax | Behaviour |
|---|---|
| `s.ljust(width)` | Left-aligns using spaces. |
| `s.ljust(width, fillchar)` | Left-aligns using a specified character. |

| Parameter | Meaning |
|---|---|
| `width` | Minimum total output length. |
| `fillchar` | Optional single padding character; default is space. |

| Example | Output |
|---|---|
| `"cat".ljust(7)` | `'cat    '` |
| `"cat".ljust(7, "-")` | `'cat----'` |
| `"hello".ljust(3)` | `'hello'` |

**Return:** New string.

**Important:**
- Adds padding only on the right.
- No padding if width is less than or equal to string length.
- `fillchar` must be exactly one character.


## Python — str.rjust()

**Definition:** Right-aligns a string within a specified width by padding its left side.

| Syntax | Behaviour |
|---|---|
| `s.rjust(width)` | Right-aligns using spaces. |
| `s.rjust(width, fillchar)` | Right-aligns using a specified character. |

| Parameter | Meaning |
|---|---|
| `width` | Minimum total output length. |
| `fillchar` | Optional single padding character; default is space. |

| Example | Output |
|---|---|
| `"cat".rjust(7)` | `'    cat'` |
| `"cat".rjust(7, "-")` | `'----cat'` |
| `"hello".rjust(3)` | `'hello'` |

**Return:** New string.

**Important:**
- Adds padding only on the left.
- No padding if width is less than or equal to string length.
- `fillchar` must be exactly one character.

## Python — str.zfill()

**Definition:** Pads a string with leading zeros until it reaches a specified width.

| Syntax | Behaviour |
|---|---|
| `s.zfill(width)` | Adds zeros on the left. |

| Parameter | Meaning |
|---|---|
| `width` | Minimum total output length. |

| Example | Output |
|---|---|
| `"42".zfill(5)` | `'00042'` |
| `"python".zfill(9)` | `'000python'` |
| `"123".zfill(2)` | `'123'` |
| `"-42".zfill(5)` | `'-0042'` |
| `"+42".zfill(5)` | `'+0042'` |

**Return:** New string.

**Important:**
- Adds zeros only on the left.
- No change if width is less than or equal to string length.
- Zeros are placed after a leading sign.
- Always returns a string.

# Python String Methods — Remaining

| Method | Definition | Example | Output |
|---|---|---|---|
| title() | Capitalizes each word | "hello world".title() | "Hello World" |
| capitalize() | Capitalizes first character, lowercases rest | "hELLO".capitalize() | "Hello" |
| swapcase() | Reverses letter casing | "PyThOn".swapcase() | "pYtHoN" |
| casefold() | Aggressive lowercase for caseless comparison | "Straße".casefold() | "strasse" |
| isalpha() | Checks if all characters are letters | "Python".isalpha() | True |
| isdigit() | Checks if all characters are digits | "123".isdigit() | True |
| isdecimal() | Checks if all characters are decimal digits | "123".isdecimal() | True |
| isnumeric() | Checks if all characters are numeric | "½".isnumeric() | True |
| isalnum() | Checks if all characters are letters or numbers | "abc123".isalnum() | True |
| isspace() | Checks if all characters are whitespace | "  ".isspace() | True |
| islower() | Checks lowercase casing | "hello".islower() | True |
| isupper() | Checks uppercase casing | "HELLO".isupper() | True |
| istitle() | Checks title-case formatting | "Hello World".istitle() | True |
| isprintable() | Checks if all characters are printable | "Hello".isprintable() | True |
| isidentifier() | Checks valid Python identifier | "variable_1".isidentifier() | True |
| format() | Inserts values into placeholders | "Hello, {}".format("Sam") | "Hello, Sam" |
| encode() | Converts string into bytes | "hello".encode() | b'hello' |

# C++ STRING METHODS — OVERLOAD CHEAT SHEET

## 1. compare()

Compares strings lexicographically.

Return:
- 0  -> Equal
- <0 -> First string is smaller
- >0 -> First string is greater

Overloads:

1. int compare(const string& str) const;
   Compares two complete strings.

2. int compare(size_t pos, size_t count,
               const string& str) const;
   Compares a substring with another complete string.

3. int compare(size_t pos1, size_t count1,
               const string& str,
               size_t pos2, size_t count2) const;
   Compares two selected substrings.

4. int compare(const char* s) const;
   Compares with a C-style string.

5. int compare(size_t pos, size_t count,
               const char* s) const;
   Compares a substring with a C-style string.

6. int compare(size_t pos, size_t count,
               const char* s, size_t count2) const;
   Compares a substring with the first count2 characters of a C-string.

Example:
string a = "programming";
string b = "program";

a.compare(b);                 // Positive
a.compare(0, 7, b);            // 0
a.compare(0, 7, b, 0, 7);      // 0
a.compare("programming");     // 0
a.compare(0, 7, "program");    // 0
a.compare(0, 7, "programming", 7); // 0

Does not modify the original string.


## 2. find()

Finds the FIRST occurrence of a character or substring.

Returns:
- Index of first occurrence.
- string::npos if not found.

Overloads:

1. size_t find(const string& str, size_t pos = 0) const;
   Searches for a string starting at pos.

2. size_t find(const char* s, size_t pos, size_t count) const;
   Searches for the first count characters of a C-string.

3. size_t find(const char* s, size_t pos = 0) const;
   Searches for a C-style string.

4. size_t find(char ch, size_t pos = 0) const;
   Searches for a character.

Examples:
string s = "programming";

s.find("gram");       // 3
s.find("gram", 4);    // 7
s.find("program", 0, 3); // 0 (searches "pro")
s.find("gram", 0);    // 3
s.find('m');          // 6

Not found:
s.find("xyz") == string::npos; // true

Important:
- Search begins at pos.
- Returns the starting index of the match.
- Does not modify the string.
- string::npos represents "not found".


## 3. replace()

Replaces a selected portion of a string.

Overloads:

1. string& replace(size_t pos, size_t count,
                   const string& str);

2. string& replace(size_t pos, size_t count,
                   const char* s);

3. string& replace(size_t pos, size_t count,
                   size_t count2, char ch);

4. string& replace(const_iterator first,
                   const_iterator last,
                   const string& str);

5. string& replace(const_iterator first,
                   const_iterator last,
                   const char* s);

6. string& replace(const_iterator first,
                   const_iterator last,
                   size_t count, char ch);

7. Iterator-range overloads:
   Replace the selected iterator range with characters
   from another iterator range.

Examples:

string s = "programming";

s.replace(0, 3, "XYZ");
// XYZgramming

string a = "Hello World";
a.replace(6, 5, "C++");
// Hello C++

string b = "abcdef";
b.replace(1, 3, 4, 'X');
// aXXXXef

string c = "Hello World";
c.replace(c.begin(), c.begin() + 5, "Hi");
// Hi World

Important:
- Modifies the original string.
- pos is the starting index.
- count is the number of original characters replaced.
- Replacement text can have a different length.
- Throws out_of_range if pos > size() in position-based overloads.
- Iterator ranges must be valid for the string.

# C++ string::rfind()

s.rfind(str, pos = string::npos);
s.rfind(cstr, pos, count);
s.rfind(cstr, pos = string::npos);
s.rfind(ch, pos = string::npos);

- Finds the last occurrence.
- Returns starting index.
- Returns string::npos if absent.
- pos limits the maximum starting index.
- Does not modify the string.

Example:
string s = "banana";
s.rfind("na");  // 4
s.rfind('a');   // 5

# C++ STRING METHODS — ALL OVERLOADS

## 1. push_back()

Number of overloads: 1

void push_back(char ch);

Purpose:
- Adds one character at the end.
- Modifies the original string.
- Returns void.

Example:
string s = "ABC";
s.push_back('D');
// ABCD


## 2. pop_back()

Number of overloads: 1

void pop_back();

Purpose:
- Removes the last character.
- Modifies the original string.
- Returns void.
- Calling on an empty string causes undefined behavior.

Example:
string s = "ABCDE";
s.pop_back();
// ABCD

Safe usage:
if (!s.empty())
    s.pop_back();


## 3. resize()

Number of overloads: 2

OVERLOAD 1:
void resize(size_type count);

- Changes the string length.
- Shrinking removes characters from the end.
- Expanding adds null characters ('\0').

Example:
string s = "Programming";
s.resize(4);
// Prog

OVERLOAD 2:
void resize(size_type count, char ch);

- Changes the string length.
- Expanding fills new positions with ch.

Example:
string s = "ABC";
s.resize(6, 'X');
// ABCXXX

Both overloads:
- Modify the original string.
- Return void.


## 4. clear()

Number of overloads: 1

void clear();

Purpose:
- Removes all characters.
- Makes size() equal to 0.
- Does not necessarily release allocated capacity.
- Returns void.

Example:
string s = "Programming";
s.clear();

cout << s.size();  // 0
cout << s.empty(); // 1


# FINAL OVERLOAD COUNT

| Method     | Overloads |
|------------|-----------|
| push_back  | 1         |
| pop_back   | 1         |
| resize     | 2         |
| clear      | 1         |
| TOTAL      | 5         |

IMPORTANT:
- resize_and_overwrite() is a separate C++23 method.
- It is NOT an overload of resize().
- push_back() accepts a character, not a string.
- pop_back() and clear() take no arguments.


# C++ STRING METHODS — COMPLETE CHEAT SHEET

## 1. BASIC STRING METHODS

### empty()
Checks whether the string is empty.

```cpp
string s = "";
cout << s.empty();  // 1
```

Return type: bool

### size()
Returns the number of characters.

```cpp
string s = "Programming";
cout << s.size();  // 11
```

### length()
Same functionality as size().

```cpp
string s = "Hello";
cout << s.length();  // 5
```

Note: size() and length() are equivalent for std::string.

---

## 2. CHARACTER ACCESS METHODS

### at(index)
Accesses a character with bounds checking.

```cpp
string s = "Hello";
cout << s.at(1);  // e
```

Throws out_of_range for an invalid index.

### front()
Returns the first character.

```cpp
string s = "Python";
cout << s.front();  // P
```

### back()
Returns the last character.

```cpp
string s = "Python";
cout << s.back();  // n
```

Note: front() and back() require a non-empty string.

---

## 3. C-STRING INTERACTION

### c_str()
Returns a null-terminated const char*.

```cpp
string s = "Hello";
const char* ptr = s.c_str();

cout << ptr;  // Hello
```

Useful for C APIs expecting C-style strings.

### data()
Returns a pointer to the string's character storage.

```cpp
string s = "Hello";
const char* ptr = s.data();

cout << ptr;  // Hello
```

### copy()
Copies characters into a character array.
Does not automatically append '\0'.

```cpp
string s = "Programming";
char arr[5];

s.copy(arr, 4, 0);
cout.write(arr, 4);  // Prog
```

Syntax:
copy(destination, count, starting_position)

### swap()
Exchanges the contents of two strings.

```cpp
string a = "Hello";
string b = "World";

a.swap(b);

cout << a;  // World
cout << b;  // Hello
```

---

## 4. CHARACTER CLASSIFICATION — <cctype>

Include:

```cpp
#include <cctype>
```

These functions check individual characters.

| Function | Purpose |
|---|---|
| isdigit(ch) | Checks decimal digits 0–9 |
| isalpha(ch) | Checks alphabetic characters |
| isalnum(ch) | Checks alphabetic or numeric characters |
| isspace(ch) | Checks whitespace |
| islower(ch) | Checks lowercase letters |
| isupper(ch) | Checks uppercase letters |
| isprint(ch) | Checks printable characters |
| ispunct(ch) | Checks punctuation |
| isxdigit(ch) | Checks hexadecimal digits |

Example:

```cpp
#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch = 'A';

    cout << boolalpha;

    cout << isdigit(ch) << '\n';   // false
    cout << isalpha(ch) << '\n';   // true
    cout << isalnum(ch) << '\n';   // true
    cout << isspace(ch) << '\n';   // false
    cout << islower(ch) << '\n';   // false
    cout << isupper(ch) << '\n';   // true
    cout << isprint(ch) << '\n';   // true
    cout << ispunct(ch) << '\n';   // false
    cout << isxdigit(ch) << '\n';  // true
}
```

### Check whether an entire string contains only digits

```cpp
#include <algorithm>
#include <cctype>
#include <string>
using namespace std;

string s = "12345";

bool result = !s.empty() &&
    all_of(s.begin(), s.end(), [](unsigned char c) {
        return isdigit(c);
    });

cout << result;  // 1
```

Important:
- <cctype> functions operate on individual characters.
- Use unsigned char when passing potentially signed char values.
- These checks are not full Unicode character classification.

---

## 5. PYTHON-STYLE PADDING IN C++

C++ has no direct std::string methods for zfill(), ljust(), rjust() or center().

### zfill() equivalent

```cpp
string s = "-42";

size_t width = 5;
size_t padding = width - s.size();

if (!s.empty() && (s[0] == '-' || s[0] == '+'))
    s.insert(1, padding, '0');
else
    s.insert(0, padding, '0');

cout << s;  // -0042
```

### ljust() equivalent

```cpp
string s = "Cat";
s.append(5 - s.size(), '-');

cout << s;  // Cat--
```

### rjust() equivalent

```cpp
string s = "Cat";
s.insert(0, 5 - s.size(), '-');

cout << s;  // --Cat
```

### center() equivalent

```cpp
string s = "Cat";

int width = 7;
int padding = width - s.size();

s.insert(0, padding / 2, '*');
s.append(padding - padding / 2, '*');

cout << s;  // **Cat**
```

For padding, ensure the requested width is not smaller than the string length.

---

## 6. NUMERIC CONVERSION FUNCTIONS

Include:

```cpp
#include <string>
```

| Function | Conversion |
|---|---|
| stoi() | string to int |
| stol() | string to long |
| stoll() | string to long long |
| stof() | string to float |
| stod() | string to double |
| stold() | string to long double |
| to_string() | numeric value to string |

### stoi()

```cpp
string s = "123";
int n = stoi(s);

cout << n + 10;  // 133
```

### stol()

```cpp
string s = "123456";
long n = stol(s);

cout << n;
```

### stoll()

```cpp
string s = "9876543210";
long long n = stoll(s);

cout << n;
```

### stof()

```cpp
string s = "12.5";
float n = stof(s);

cout << n + 2.5f;  // 15
```

### stod()

```cpp
string s = "45.67";
double n = stod(s);

cout << n;
```

### stold()

```cpp
string s = "123.456";
long double n = stold(s);

cout << n;
```

### to_string()

```cpp
int n = 123;
string s = to_string(n);

cout << s + " years";  // 123 years
```

Important:
- Invalid conversions can throw invalid_argument.
- Out-of-range conversions can throw out_of_range.
- Numeric conversions may accept a valid numeric prefix and ignore trailing characters unless you check the processed position.

---

## 7. STRINGSTREAM

Include:

```cpp
#include <sstream>
```

### Extract words

```cpp
string s = "I love C++";
stringstream ss(s);

string word;

while (ss >> word) {
    cout << word << '\n';
}
```

Output:
I
love
C++

### Convert string to integer

```cpp
string s = "12345";

stringstream ss(s);

int n;
ss >> n;

cout << n + 5;  // 12350
```

### Convert integer to string

```cpp
int n = 123;

stringstream ss;
ss << n;

string s = ss.str();

cout << s;  // 123
```

---

## 8. FORMATTING

Include:

```cpp
#include <iomanip>
```

### setw()

Sets the minimum output field width.

```cpp
cout << setw(5) << 42;
```

Output:
   42

### setfill()

Sets the padding character.

```cpp
cout << setfill('0') << setw(5) << 42;
```

Output:
00042

Note:
- setw() applies to the next formatted field.
- setfill() remains active until changed.

---

## 9. FINAL REVISION TABLE

| Category | Methods / functions |
|---|---|
| Basic | empty(), size(), length() |
| Character access | at(), front(), back() |
| C-string interaction | c_str(), data(), copy() |
| String manipulation | swap() |
| Character classification | isdigit(), isalpha(), isalnum(), isspace() |
| Case checking | islower(), isupper() |
| Other classification | isprint(), ispunct(), isxdigit() |
| Padding | Custom zfill(), ljust(), rjust(), center() |
| Numeric conversion | stoi(), stol(), stoll(), stof(), stod(), stold() |
| String conversion | to_string() |
| Parsing | stringstream |
| Formatting | setw(), setfill() |

## DSA PRIORITY

Highest priority:
1. size()
2. length()
3. empty()
4. at()
5. front()
6. back()
7. stoi()
8. to_string()
9. isdigit()
10. isalpha()
11. stringstream

Remember:
- std::string methods are different from <cctype> functions.
- Character classification functions are not direct Python string-method equivalents.
- ASCII-style character checks are insufficient for full Unicode text.

