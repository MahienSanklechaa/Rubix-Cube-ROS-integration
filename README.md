# Rubik's Cube ROS 2 Solver (`rubiks_ros`)

A high-performance ROS 2 package that autonomously scrambles and solves a 3D Rubik's cube using advanced Search Algorithms (**IDA*** and **IDDFS**). The solving process and animations are visualized in real-time using RViz2.

## 🚀 Key Features & Performance Metrics
- **Korf's Advanced IDA\*:** Uses custom pattern databases (Corners + Edges) as heuristics to aggressively prune search paths. Consistently solves **14-move scrambles in ~10.2 seconds**.
- **Iterative Deepening DFS (IDDFS):** A highly optimized brute-force search that leverages C++ bitwise operations to solve **8-move scrambles in < 1.5 seconds**.
- **ROS 2 Visualization:** Features a low-latency, synchronized visualization queue that renders heuristic-based solve sequences in 3D using `visualization_msgs/MarkerArray`.
- **Modular OOP Design:** Built using templates, virtual functions, and inheritance to ensure code reusability across 1D arrays, 3D arrays, and Bitboard cube models.

## 🛠️ Prerequisites
- **ROS 2** (Tested on Humble)
- `rclcpp`
- `visualization_msgs`
- `tf2_ros`

## 📦 Installation

1. Create a ROS 2 workspace (if you don't have one):
   ```bash
   mkdir -p ~/rubiks_ws/src
   cd ~/rubiks_ws/src
   ```

2. Clone this repository into the `src` folder.

3. **⚠️ IMPORTANT: Configure Database Paths**
   To achieve the 10-second solve times for 14-move depths, you must point the IDA\* solver to your local pattern databases. Open the source code for the main node (e.g., `src/solver_node.cpp`) and ensure the absolute paths are correct:
   ```cpp
   // Update these paths to match your actual workspace location!
   string cornerFile = "/home/YOUR_USERNAME/rubiks_ws/src/rubiks_ros/src/Databases/cornerDepth5V1.txt";
   string edge1File  = "/home/YOUR_USERNAME/rubiks_ws/src/rubiks_ros/src/Databases/edge1Depth5V1.txt";
   string edge2File  = "/home/YOUR_USERNAME/rubiks_ws/src/rubiks_ros/src/Databases/edge2Depth5V1.txt";
   ```

4. Build the package:
   ```bash
   cd ~/rubiks_ws
   colcon build --packages-select rubiks_ros
   ```

## 🎮 Usage: ROS 2 Visualization Mode

### 1. Launch the Solver Node
Open a terminal, source your workspace, and run the node:
```bash
cd ~/rubiks_ws
source install/setup.bash
ros2 run rubiks_ros solver_node
```
*Note: Wait for the initial database load to finish before checking RViz.*

### 2. Visualize in RViz2
To see the 3D cube, you need to provide a `map` frame and open RViz2.

Open a **second terminal** and publish a static transform:
```bash
source /opt/ros/humble/setup.bash
ros2 run tf2_ros static_transform_publisher 0 0 0 0 0 0 map rubiks_cube
```

Open a **third terminal** and launch RViz:
```bash
source /opt/ros/humble/setup.bash
rviz2
```
- In RViz, set the **Fixed Frame** (under Global Options) to `map`.
- Click **Add** -> **By topic** -> Select `/cube_markers` (`MarkerArray`).

### 3. Send a Custom Scramble (Optional)
You can interrupt the autonomous loop to send your own scramble using the `/solve_rubiks_cube` service.

```bash
# Example: Trigger a random 15-move shuffle
ros2 service call /solve_rubiks_cube rubiks_ros/srv/SolveCube "{shuffle_count: 15, custom_scramble: ''}"
```

---

## ⚡ Usage: Standalone C++ Benchmarking
If you want to bypass the ROS 2 environment to test the raw speed of the IDDFS or IDA* algorithms (as listed in the performance metrics), you can compile and run `main.cpp` directly.

**1. Navigate to the source directory:**
```bash
cd ~/rubiks_ws/src/rubiks_ros
```

**2. Compile with aggressive optimization (-O3):**
```bash
g++ -O3 main.cpp src/Model/*.cpp src/PatternDatabases/*.cpp -I src -o standalone_solver
```

**3. Run the Benchmark:**
```bash
./standalone_solver
```
*The executable will output the scramble sequence, final state, and exact execution time in milliseconds.*
