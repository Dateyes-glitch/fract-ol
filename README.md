# Fract-ol

A fractal visualization program using the MiniLibX graphics library.

## Description

Fract-ol is a program that generates and displays various mathematical fractals in real-time. It features interactive controls for zooming, panning, and color manipulation, allowing users to explore the fascinating world of fractals.

## Features

- **Multiple Fractals**: Supports Mandelbrot, Julia, and other fractal sets
- **Interactive Controls**: Real-time zoom, pan, and color changes
- **High Performance**: Optimized rendering for smooth interaction
- **Color Schemes**: Multiple color palettes and psychedelic effects
- **Mouse Controls**: Zoom with mouse wheel, pan with mouse movement
- **Keyboard Shortcuts**: Various keyboard controls for interaction
- **Bonus Features**: Additional fractal types and effects

## Supported Fractals

### Mandatory Fractals
- **Mandelbrot Set**: The classic fractal showing the boundary of convergence
- **Julia Set**: Similar to Mandelbrot but with different parameter values

### Bonus Fractals
- **Burning Ship**: A variation of the Mandelbrot set
- **Tricorn**: Another Mandelbrot variation
- **Additional Julia variations**: Different parameter sets

## Controls

### Mouse Controls
- **Scroll Wheel**: Zoom in/out
- **Mouse Movement**: Pan around the fractal
- **Click and Drag**: Move the view

### Keyboard Controls
- **Arrow Keys**: Pan the view
- **+/-**: Zoom in/out
- **R**: Reset view
- **C**: Change color scheme
- **Space**: Pause/resume animation (if applicable)
- **ESC**: Exit program

### Julia Set Controls
- **Mouse Movement**: Change Julia parameters in real-time
- **Click**: Set specific Julia parameters

## Usage

```bash
./my_fractol [fractal_name]
```

### Examples

```bash
# Display Mandelbrot set
./my_fractol mandelbrot

# Display Julia set
./my_fractol julia

# Display with bonus features
./my_fractol_bonus burning_ship
./my_fractol_bonus tricorn
```

## Installation

```bash
make
```

For bonus version:
```bash
make bonus
```

## Build Commands

- `make`: Build the mandatory version
- `make bonus`: Build the bonus version with additional fractals
- `make clean`: Remove object files
- `make fclean`: Remove object files and executables
- `make re`: Rebuild the project

## Fractal Parameters

### Mandelbrot Set
- **Escape Radius**: 2.0
- **Max Iterations**: 100 (adjustable)
- **Color Mapping**: Based on iteration count

### Julia Set
- **Parameters**: cx, cy (complex number)
- **Interactive**: Parameters change with mouse movement
- **Escape Radius**: 2.0

## Color Schemes

The program includes multiple color schemes:
- **Classic**: Traditional black and white
- **Rainbow**: Colorful gradient based on iteration count
- **Psychedelic**: Vibrant, eye-catching colors
- **Custom**: User-defined color palettes

## Performance Optimization

- **Efficient Algorithms**: Optimized mathematical calculations
- **Memory Management**: Proper allocation and cleanup
- **Rendering Optimization**: Efficient pixel manipulation
- **Real-time Updates**: Smooth interaction without lag

## Mathematical Background

### Mandelbrot Set
The Mandelbrot set is defined as the set of complex numbers c for which the function f(z) = z² + c does not diverge when iterated from z = 0.

### Julia Set
The Julia set is similar but uses a fixed parameter c and varies the starting point z₀.

## Project Structure

```
fract-ol/
├── f.h                 # Main header file
├── s_nb/               # Mandatory source files
│   ├── f.c            # Main program
│   ├── frctlz.c       # Fractal calculations
│   ├── init.c         # Initialization
│   ├── keys_events.c  # Keyboard events
│   ├── maths.c        # Mathematical utilities
│   ├── render.c       # Rendering functions
│   ├── strs.c         # String utilities
│   └── msg.c          # Message handling
├── bonus/              # Bonus source files
├── ft_printf/          # Custom printf library
└── Makefile
```

## Dependencies

- **MiniLibX**: Graphics library (automatically cloned during build)
- **ft_printf**: Custom printf implementation
- **X11**: X Window System libraries
- **Math Library**: For complex mathematical operations

## Error Handling

The program handles various error cases:
- Invalid fractal names
- Memory allocation failures
- Graphics initialization errors
- Invalid parameters

## Testing

You can test the program with various scenarios:
- **Basic Functionality**: Test each fractal type
- **Performance**: Test with different zoom levels
- **Interaction**: Test mouse and keyboard controls
- **Edge Cases**: Test extreme parameter values

## Examples

### Basic Usage
```bash
# Start with Mandelbrot set
./my_fractol mandelbrot

# Explore Julia set
./my_fractol julia
```

### Interactive Exploration
1. Start the program with a fractal
2. Use mouse wheel to zoom in/out
3. Click and drag to pan around
4. Press 'C' to change colors
5. Use arrow keys for fine control

