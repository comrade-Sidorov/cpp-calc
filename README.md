# Конфигурация и сборка Debug-версии 
cmake -S . -B build-debug -DCMAKE_BUILD_TYPE=Debug -DENABLE_ASAN=ON
cmake --build build-debug

# Конфигурация и сборка Release-версии
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release