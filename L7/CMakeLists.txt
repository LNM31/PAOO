cmake_minimum_required(VERSION 3.10)
project(lab7 VERSION 1.0 LANGUAGES CXX)

# Standardul C++ folosit
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Afiseaza toate warning-urile
add_compile_options(-Wall -Wextra -pedantic)

# Codul sursa e in src/, cu propriul CMakeLists.txt
add_subdirectory(src)
