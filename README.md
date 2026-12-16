# LeetCode Solutions Portfolio

A C practice portfolio containing the eight Array problems supplied for this activity. Each problem has a source file with local assertions and a separate explanation covering approach, complexity, and notes.

> **Important:** Local tests are not proof of LeetCode acceptance. Submit each function using the exact LeetCode C signature and add a genuine Accepted screenshot to `screenshots/` after the platform confirms the submission.

## Table of contents
- [Arrays](#arrays)
- [Local testing](#local-testing)
- [Documentation](#documentation)
- [Progress](PROGRESS.md)
- [Submission evidence](screenshots/README.md)

## Arrays
| LeetCode # | Problem | Source | Documentation |
|---:|---|---|---|
| 1 | Two Sum | [two_sum.c](Arrays/two_sum.c) | [two_sum.md](docs/two_sum.md) |
| 4 | Median of Two Sorted Arrays | [median_two_sorted_arrays.c](Arrays/median_two_sorted_arrays.c) | [median_two_sorted_arrays.md](docs/median_two_sorted_arrays.md) |
| 11 | Container With Most Water | [container_with_most_water.c](Arrays/container_with_most_water.c) | [container_with_most_water.md](docs/container_with_most_water.md) |
| 14 | Longest Common Prefix | [longest_common_prefix.c](Arrays/longest_common_prefix.c) | [longest_common_prefix.md](docs/longest_common_prefix.md) |
| 15 | 3Sum | [three_sum.c](Arrays/three_sum.c) | [three_sum.md](docs/three_sum.md) |
| 16 | 3Sum Closest | [three_sum_closest.c](Arrays/three_sum_closest.c) | [three_sum_closest.md](docs/three_sum_closest.md) |
| 18 | 4Sum | [four_sum.c](Arrays/four_sum.c) | [four_sum.md](docs/four_sum.md) |
| 26 | Remove Duplicates from Sorted Array | [remove_duplicates_sorted_array.c](Arrays/remove_duplicates_sorted_array.c) | [remove_duplicates_sorted_array.md](docs/remove_duplicates_sorted_array.md) |

## Local testing
Requires GCC and Bash. From the repository root, run:

```bash
bash tests/run_tests.sh
```

Each source file is a standalone C11 test program. Some local helpers intentionally use simplified return values (such as counting unique triplets) to make assertions easy; the corresponding documentation explains where to adapt the helper to LeetCode's exact C function signature before submitting.

## Documentation
Each Markdown file records the problem, topic, approach, time/space complexity, and local test notes.

## Topic-folder requirement
The eight problems supplied so far are all Array problems, so this repository currently has one topic folder. The activity brief asks for four topic folders. Add the other assigned topic problems if your instructor provided them separately; do not relabel Array questions as unrelated topics just to satisfy the folder count.

## Evidence
The screenshots folder contains naming instructions only. Add eight real Accepted screenshots after submitting all eight solutions on LeetCode. No acceptance status is claimed by this repository until those submissions are verified.
