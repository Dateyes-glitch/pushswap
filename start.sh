#!/bin/bash

# Push Swap Startup Script

echo "=== Push Swap Startup Script ==="
echo "Building Push Swap..."

# Check if we're in the right directory
if [ ! -f "Makefile" ]; then
    echo "Error: Makefile not found. Please run this script from the push_swap directory."
    exit 1
fi

# Clean previous build
echo "Cleaning previous build..."
make fclean

# Build the project
echo "Building project..."
make

# Check if build was successful
if [ $? -eq 0 ]; then
    echo "Build successful!"
    echo ""
    echo "Usage: ./push_swap [numbers...]"
    echo ""
    echo "Example test cases:"
    echo ""
    echo "1. Basic sorting:"
    echo "   ./push_swap 2 1 3 6 5 8"
    echo ""
    echo "2. Negative numbers:"
    echo "   ./push_swap -2 1 -3 6 -5 8"
    echo ""
    echo "3. Single number:"
    echo "   ./push_swap 42"
    echo ""
    echo "4. Small stack (3 elements):"
    echo "   ./push_swap 3 1 2"
    echo ""
    echo "5. Medium stack (5 elements):"
    echo "   ./push_swap 5 2 3 1 4"
    echo ""
    echo "6. Large stack:"
    echo "   ./push_swap 100 99 98 97 96 95 94 93 92 91"
    echo ""
    echo "7. Test operation count:"
    echo "   ARG=\"4 67 3 87 23\"; ./push_swap \$ARG | wc -l"
    echo ""
    
    # Check if arguments were provided
    if [ $# -ge 1 ]; then
        echo "Starting push_swap with provided arguments:"
        echo "   ./push_swap $@"
        echo ""
        ./push_swap "$@"
    else
        echo "To run a test, provide numbers as arguments."
        echo "Example: ./push_swap 2 1 3 6 5 8"
        echo ""
        echo "Or test with random numbers:"
        echo "   ARG=\"4 67 3 87 23\"; ./push_swap \$ARG"
    fi
else
    echo "Build failed! Please check for compilation errors."
    exit 1
fi 