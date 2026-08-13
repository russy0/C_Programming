# C Programming

[![Language](https://img.shields.io/badge/language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![IDE](https://img.shields.io/badge/IDE-CLion-black.svg)](https://www.jetbrains.com/clion/)
[![gcc](https://img.shields.io/badge/gcc-11.2.0-orange.svg)](https://gcc.gnu.org/)
[![License: MIT](https://img.shields.io/badge/license-MIT-green.svg)](LICENSE)

> 2026학년도 1학년 1학기 C 프로그래밍 수업 실습 코드 저장소입니다.

## 📋 Overview

이 저장소는 C 프로그래밍 수업에서 다루는 개념들을 단원별로 정리하고,
직접 작성한 실습 코드를 기록합니다.

## 🛠 Develop Environment

| item            | contents |
|-----------------|----------|
| language        | C        |
| IDE             | CLion    |
| Version Control | Git      |
| gcc             | 11.2.0   |
| cmake           | 4.1      |

## 📁 Project Structure

```
C_Programming/
├── main.c        # C 파일 컴파일 및 실행기
├── 01_io/        # 표준 입출력
├── 02_operator/  # 연산자
├── 03_control/   # 반복문, 조건문
├── 04_function/  # 함수
├── 05_array/     # 배열
├── 06_pointer/   # 포인터
└── 07_struct/    # 구조체
```

| #  | Directory                             | Topic          |
|----|---------------------------------------|----------------|
| -  | [main.c](main.c)                      | C 파일 컴파일 및 실행기 |
| 01 | [01_io](/01_io/README.md)             | 표준 입출력         |
| 02 | [02_operator](/02_operator/README.md) | 연산자            |
| 03 | [03_control](/03_contro/README.mdl)   | 반복문, 조건문       |
| 04 | [04_function](/04_function/README.md) | 함수             |
| 05 | [05_array](/05_array/README.md)       | 배열             |
| 06 | [06_pointer](/06_pointer/README.md)   | 포인터            |
| 07 | [07_struct](/07_struc/README.mdt)     | 구조체            |

## 🚀 Getting Started

### Prerequisites

- gcc 11.2.0 이상
- CLion (또는 CMake를 지원하는 IDE)

### Build & Run

```bash
git clone https://github.com/russy0/C_Programming.git
cd C_Programming
gcc main.c -o main
./main
```

## 📄 License

이 프로젝트는 [MIT License](LICENSE)를 따릅니다.