cmake_minimum_required(VERSION 3.8)
project(chassis_controller)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 1. 查找依赖
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(custom_msgs REQUIRED)
find_package(Eigen3 REQUIRED)

# 2. 定义可执行文件
# 关键修改：必须包含 utils 下的 .cpp 文件
add_executable(chassis_controller
        src/chassis_controller.cpp
        src/utils/pid.cpp
        src/utils/power_limiter.cpp
)

# 显式包含本地 include 目录
target_include_directories(chassis_controller PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
        ${EIGEN3_INCLUDE_DIRS}
)

# 3. 添加依赖
ament_target_dependencies(chassis_controller
        rclcpp
        std_msgs
        custom_msgs
)

# 4. 安装路径配置
install(TARGETS
        chassis_controller
        DESTINATION lib/${PROJECT_NAME}
)

# 5. 导出包信息
ament_package()