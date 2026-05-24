cmake_minimum_required(VERSION 4.1.2)

project(scratch)

add_executable(scratch
   src/scratch_entry.c
   src/thread.c
)
target_link_libraries(scratch
   PRIVATE
   m
)
