#!/bin/bash

# Fract-ol Startup Script

echo "=== Fract-ol Startup Script ==="
echo "Building Fract-ol..."

# Check if we're in the right directory
if [ ! -f "Makefile" ]; then
    echo "Error: Makefile not found. Please run this script from the fract-ol directory."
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
    echo "Usage: ./my_fractol [fractal_name]"
    echo ""
    echo "Available fractals:"
    echo "  mandelbrot    - Classic Mandelbrot set"
    echo "  julia         - Julia set (interactive)"
    echo ""
    echo "Example usage:"
    echo "  ./my_fractol mandelbrot"
    echo "  ./my_fractol julia"
    echo ""
    echo "Controls:"
    echo "  Mouse wheel   - Zoom in/out"
    echo "  Mouse drag    - Pan around"
    echo "  Arrow keys    - Fine movement"
    echo "  +/-           - Zoom in/out"
    echo "  R             - Reset view"
    echo "  C             - Change colors"
    echo "  ESC           - Exit"
    echo ""
    
    # Check if a fractal name was provided as argument
    if [ $# -eq 1 ]; then
        case "$1" in
            "mandelbrot"|"julia")
                echo "Starting Fract-ol with fractal: $1"
                ./my_fractol "$1"
                ;;
            *)
                echo "Error: Unknown fractal '$1'"
                echo "Available fractals: mandelbrot, julia"
                echo ""
                echo "To run the program, use: ./my_fractol [fractal_name]"
                ;;
        esac
    else
        echo "To run the program, provide a fractal name:"
        echo "  ./my_fractol mandelbrot"
        echo "  ./my_fractol julia"
        echo ""
        echo "For bonus features, try:"
        echo "  make bonus"
        echo "  ./my_fractol_bonus [fractal_name]"
    fi
else
    echo "Build failed! Please check for compilation errors."
    exit 1
fi 