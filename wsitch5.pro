#-------------------------------------------------
#
# Project created by QtCreator 2025-11-19T15:55:33
#
#-------------------------------------------------

QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = wsitch5
TEMPLATE = app

# The following define makes your compiler emit warnings if you use
# any feature of Qt which has been marked as deprecated (the exact warnings
# depend on your compiler). Please consult the documentation of the
# deprecated API in order to know how to port your code away from it.
DEFINES += QT_DEPRECATED_WARNINGS

# 链接库 - 使用实际BLF库路径
#LIBS += -L"D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\LIB\x64_Release"
# 直接指定库文件全路径（无需 -l 前缀）
#LIBS += "D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\LIB\x64_Release\binlog.lib"

# 包含路径 - 使用实际头文件路径
#INCLUDEPATH += \
#    "D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\Include"


# You can also make your code fail to compile if you use deprecated APIs.
# In order to do so, uncomment the following line.
# You can also select to disable deprecated APIs only up to a certain version of Qt.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

# 链接库 - 使用实际BLF库路径
LIBS += -L"D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\LIB\x64_Release"
# 直接指定库文件全路径（无需 -l 前缀）
LIBS += "D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\LIB\x64_Release\binlog.lib"

# 包含路径 - 使用实际头文件路径
INCLUDEPATH += \
    "D:\qt5project\switch_5.3-master\KUS-ASCTOBLF\BLF\Include"


CONFIG += c++11

SOURCES += \
        main.cpp \
        mainwindow.cpp \
    switch_5_widget.cpp \
    transform_table_widget.cpp \
    CSV/asctocsv.cpp \
    ASCTOBLF/asctoblfconverter.cpp

HEADERS += \
        mainwindow.h \
    switch_5_widget.h \
    transform_table_widget.h \
    CSV/asctocsv.h \
    ASCTOBLF/asctoblfconverter.h

FORMS += \
        mainwindow.ui \
    switch_5_widget.ui \
    transform_table_widget.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target



