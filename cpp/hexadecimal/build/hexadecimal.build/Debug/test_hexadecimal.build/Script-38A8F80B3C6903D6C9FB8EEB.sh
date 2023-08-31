#!/bin/sh
set -e
if test "$CONFIGURATION" = "Debug"; then :
  cd /Users/viraltaco/Exercism/cpp/hexadecimal/build
  /Users/viraltaco/Exercism/cpp/hexadecimal/build/Debug/hexadecimal
fi
if test "$CONFIGURATION" = "Release"; then :
  cd /Users/viraltaco/Exercism/cpp/hexadecimal/build
  /Users/viraltaco/Exercism/cpp/hexadecimal/build/Release/hexadecimal
fi
if test "$CONFIGURATION" = "MinSizeRel"; then :
  cd /Users/viraltaco/Exercism/cpp/hexadecimal/build
  /Users/viraltaco/Exercism/cpp/hexadecimal/build/MinSizeRel/hexadecimal
fi
if test "$CONFIGURATION" = "RelWithDebInfo"; then :
  cd /Users/viraltaco/Exercism/cpp/hexadecimal/build
  /Users/viraltaco/Exercism/cpp/hexadecimal/build/RelWithDebInfo/hexadecimal
fi

