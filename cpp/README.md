# Evidence Search C++ companion

A small C++11 lexical query tokenizer and safe quoted-token FTS expression builder. It deduplicates ASCII alphanumeric terms and quotes every token before composing AND/OR expressions. It is not Unicode-equivalent to Python's `re` tokenizer or SQLite FTS5 `unicode61`; non-ASCII bytes are treated as separators. It does not index documents, rank BM25 results, create citations or verify quotations. The Python SQLite FTS5 implementation remains authoritative.

Build: `cmake -S cpp -B build && cmake --build build && ctest --test-dir build --output-on-failure`. Inputs are in-memory only; no document content is stored by this component.
