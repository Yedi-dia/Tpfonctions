cmake_minimum_required(VERSION 3.10)
project(Tpfonctions C)

set(CMAKE_C_STANDARD 11)

add_executable(EXO1001 entier.h entier.c exo1001.c)
add_executable(EXO1002 exo1002.c)
add_executable(EXQCM qcmfonction.c)
add_executable(EXO1007 solde.h solde.c exo1007.c)
add_executable(EXO1006 echanger.h echanger.c exo1006.c)

add_executable(QCM exoQcm.c)



add_executable(EXO1005 exo1005.c Rectangle.c Rectangle.h Triangle.c Triangle.h)





