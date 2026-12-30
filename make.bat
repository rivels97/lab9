@echo off
setlocal EnableDelayedExpansion
set PATH=C:\Program Files\CodeBlocks\MinGW\bin;%PATH%
doskey make=mingw32-make.exe $*
cmd.exe /k