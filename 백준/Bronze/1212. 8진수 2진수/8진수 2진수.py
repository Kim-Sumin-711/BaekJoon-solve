octo_int = '0o'+input()
octo_int_to_decimal_int = int(octo_int,8)
dicimal_int_to_binary_int = bin(octo_int_to_decimal_int)
print(str(dicimal_int_to_binary_int)[2:])