# # my_tuple = [1, 2, 3, 4, 5, 2, 3, 2, 3, 4, 5]
# # # aditya = data.index(2,3)
# # # print(aditya)
# # for item in my_tuple:
# #     # print(item)

t = (1, 2, 3, 4, 5, 2, 3, 2, 3, 4, 5)

# for index in range(len(t)):
#     print(index, t[index])
i = 0

while i < len(t):
    if t[i] == 3:
        print("3 found at index:", i)
    i = i + 1




