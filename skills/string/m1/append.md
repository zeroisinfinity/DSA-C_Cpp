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

