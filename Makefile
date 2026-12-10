# ========

MK_ROOT		= $(dir $(realpath $(firstword $(MAKEFILE_LIST))))
MK_NAME		= algebra

# ========

TYPES	= $(MK_ROOT)type/vec2.h  \
		  $(MK_ROOT)type/vec3.h  \
		  $(MK_ROOT)type/vec4.h  \
		  $(MK_ROOT)type/ivec2.h \
		  $(MK_ROOT)type/ivec3.h \
		  $(MK_ROOT)type/ivec4.h \
		  $(MK_ROOT)type/mat2.h  \
		  $(MK_ROOT)type/mat3.h  \
		  $(MK_ROOT)type/mat4.h  \

MODULES	= $(MK_ROOT)algebra.h \
  		  $(MK_ROOT)vec2.h 	  \
  		  $(MK_ROOT)vec3.h 	  \
		  $(MK_ROOT)vec4.h 	  \
		  $(MK_ROOT)ivec2.h   \
		  $(MK_ROOT)ivec3.h   \
		  $(MK_ROOT)ivec4.h   \
		  $(MK_ROOT)mat2.h 	  \
		  $(MK_ROOT)mat3.h 	  \
		  $(MK_ROOT)mat4.h 	  \
		  $(MK_ROOT)common.h  \
  		  $(MK_ROOT)utils.h   \
  		  $(MK_ROOT)project.h \

# ========

.PHONY : all

all : install


.PHONY : install

install :
	# copy '$(MODULES)'
	mkdir -p /usr/local/include/$(MK_NAME)
	cp -f $(MODULES) /usr/local/include/$(MK_NAME)
	# copy '$(TYPES)'
	mkdir -p /usr/local/include/$(MK_NAME)/type
	cp -f $(TYPES) /usr/local/include/$(MK_NAME)/type


.PHONY : remove

remove :
	rm -rf /usr/local/include/$(MK_NAME)


.PHONY : test

test :
	make -C $(MK_ROOT)test

# ========
