C=gcc
# 目标可执行文件名
TARGET=test
# 查找当前目录下所有.c源文件
SRCS=$(wildcard *.c)
# 将所有.c文件对应转换为.o目标文件
OBJS=$(patsubst %.c,%.o,$(SRCS))

# 生成目标可执行文件的规则
$(TARGET):$(OBJS)
	$(CC) $(OBJS) -o $(TARGET)

# 编译.c文件为.o目标文件的模式规则
$(OBJS):%.o:%.c
	$(CC) -c $^ -o $@

# 清理编译产物的规则
clean:
	rm *.o $(TARGET)
