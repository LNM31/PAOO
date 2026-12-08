# Libraria cu clasele din namespace-ul geometrie
add_library(geometrie STATIC
    punct.cpp
    forma.cpp
    cerc.cpp
    dreptunghi.cpp
)

# Headerele sunt in L7/inc, deci merge #include <geometrie/...>
target_include_directories(geometrie PUBLIC ${PROJECT_SOURCE_DIR}/inc)

# Executabilul demo
add_executable(${PROJECT_NAME} main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE geometrie)
