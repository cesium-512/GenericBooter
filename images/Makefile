Images: Ramdisk.o DeviceTree.o Mach.o

Ramdisk.o:
	printf '.section .ramdisk,"a"\n.globl _binary_images_Ramdisk_img3_start\n_binary_images_Ramdisk_img3_start:\n.incbin "images/Ramdisk.img3"\n.globl _binary_images_Ramdisk_img3_end\n_binary_images_Ramdisk_img3_end:\n.globl _binary_images_Ramdisk_img3_size\n.equ _binary_images_Ramdisk_img3_size, _binary_images_Ramdisk_img3_end - _binary_images_Ramdisk_img3_start\n' | $(CC) $(KBUILD_CPPFLAGS) -x assembler -c - -o images/Ramdisk.o

DeviceTree.o:
	printf '.section .devicetree,"a"\n.globl _binary_images_DeviceTree_img3_start\n_binary_images_DeviceTree_img3_start:\n.incbin "images/DeviceTree.img3"\n.globl _binary_images_DeviceTree_img3_end\n_binary_images_DeviceTree_img3_end:\n.globl _binary_images_DeviceTree_img3_size\n.equ _binary_images_DeviceTree_img3_size, _binary_images_DeviceTree_img3_end - _binary_images_DeviceTree_img3_start\n' | $(CC) $(KBUILD_CPPFLAGS) -x assembler -c - -o images/DeviceTree.o

Mach.o:
	printf '.section .mach,"a"\n.globl _binary_images_Mach_img3_start\n_binary_images_Mach_img3_start:\n.incbin "images/Mach.img3"\n.globl _binary_images_Mach_img3_end\n_binary_images_Mach_img3_end:\n.globl _binary_images_Mach_img3_size\n.equ _binary_images_Mach_img3_size, _binary_images_Mach_img3_end - _binary_images_Mach_img3_start\n' | $(CC) $(KBUILD_CPPFLAGS) -x assembler -c - -o images/Mach.o

