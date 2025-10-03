cmake_minimum_required(VERSION 3.16)

project(Assignment01_MusicPlayerApp VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Quick Multimedia)
find_package(Qt6 REQUIRED COMPONENTS Core)
find_package(Qt6 REQUIRED COMPONENTS Core)

qt_add_executable(appAssignment01_MusicPlayerApp
    main.cpp
    Resource.qrc
)

qt_add_qml_module(appAssignment01_MusicPlayerApp
    URI Assignment01_MusicPlayerApp
    VERSION 1.0
    QML_FILES
        Main.qml
    RESOURCES Resource.qrc
    QML_FILES CustomProgressBar.qml
    QML_FILES CustomButton.qml
    SOURCES musicloader.h musicloader.cpp
    SOURCES customimage.h customimage.cpp
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
set_target_properties(appAssignment01_MusicPlayerApp PROPERTIES
#    MACOSX_BUNDLE_GUI_IDENTIFIER com.example.appAssignment01_MusicPlayerApp
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appAssignment01_MusicPlayerApp
    PRIVATE Qt6::Quick
    Qt6::Multimedia
)
target_link_libraries(appAssignment01_MusicPlayerApp PRIVATE Qt6::Core)
target_link_libraries(appAssignment01_MusicPlayerApp PRIVATE Qt6::Core)

include(GNUInstallDirs)
install(TARGETS appAssignment01_MusicPlayerApp
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
