# Learn C++

Following the tutorial from [www.learncpp.com](https://www.learncpp.com).

Folders are organized per lessons, each folder + subfolder is executable. For example:  
```bash
cmake -B ./build
cmake --build ./build --target 2.11
./build/2/11/2.11
```
This will compile the whole project and build the executable for lesson 2.11. The last line then runs the executable.  
For building and executing different lessons, change the target (and the build to execute).

On windows (using Visual Studio), change the target in the navigation lint. To run lesson 2.11, it should say: `2.11.exe (2\11\2.11.exe)`.
For convenience, you can also select `Current Document` as a target, and simply open the `main.cpp` file of the lesson you want to run.  
If the lesson doesn't appear in the target dropdown, right click on any `CMakeLists.txt` and select "Delete Cache and Reconfigure". Now all targets should appear.
