#!/bin/bash
set -e
. ./build.sh

mkdir -p isodir
mkdir -p isodir/boot
mkdir -p isodir/boot/grub

cp sysroot/boot/vwaos.kernel isodir/boot/vwaos.kernel
cat > isodir/boot/grub/grub.cfg << EOF
menuentry "vwaos" {
	multiboot /boot/vwaos.kernel
}
EOF
grub-mkrescue -o vwaos.iso isodir
