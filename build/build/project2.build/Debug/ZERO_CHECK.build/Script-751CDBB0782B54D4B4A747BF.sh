#!/bin/sh
set -e
if test "$CONFIGURATION" = "Debug"; then :
  cd /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build
  make -f /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build/CMakeScripts/ReRunCMake.make
fi
if test "$CONFIGURATION" = "Release"; then :
  cd /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build
  make -f /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build/CMakeScripts/ReRunCMake.make
fi
if test "$CONFIGURATION" = "MinSizeRel"; then :
  cd /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build
  make -f /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build/CMakeScripts/ReRunCMake.make
fi
if test "$CONFIGURATION" = "RelWithDebInfo"; then :
  cd /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build
  make -f /Users/parsasedighi/Desktop/cisc187-sp24-fire29/project2-20q/build/CMakeScripts/ReRunCMake.make
fi

