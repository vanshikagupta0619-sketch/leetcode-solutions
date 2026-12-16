# Local tests

Each C file in Arrays is a self-contained C11 test program with assertions.

Run all tests from the repository root:

```bash
bash tests/run_tests.sh
```

The script compiles each program with warnings enabled and stops at the first failure. A successful run prints one pass message per problem.
