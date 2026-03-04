cmake_minimum_required(VERSION 3.10)
project(MyOpenCVProject)

# Включаем автоматическую обработку Qt
set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Находим Qt6
find_package(Qt6 COMPONENTS Widgets REQUIRED)

# Находим OpenCV
find_package(OpenCV REQUIRED)

# Добавляем все исходные файлы
add_executable(cv_app
    main.cpp
    # mainwindow.cpp
    # mainwindow.h
)

# Подключаем библиотеки
target_link_libraries(cv_app
    Qt6::Widgets
    ${OpenCV_LIBS}
)

# Указываем пути для заголовочных файлов
target_include_directories(cv_app PRIVATE
    ${OpenCV_INCLUDE_DIRS}
    ${Qt6Widgets_INCLUDE_DIRS}
)