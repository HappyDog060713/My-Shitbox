# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/ReadDJIRC.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ReadDJIRC(type):
    """Metaclass of message 'ReadDJIRC'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('custom_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'custom_msgs.msg.ReadDJIRC')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__read_djirc
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__read_djirc
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__read_djirc
            cls._TYPE_SUPPORT = module.type_support_msg__msg__read_djirc
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__read_djirc

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ReadDJIRC(metaclass=Metaclass_ReadDJIRC):
    """Message class 'ReadDJIRC'."""

    __slots__ = [
        '_header',
        '_online',
        '_left_x',
        '_left_y',
        '_right_x',
        '_right_y',
        '_dial',
        '_left_switch',
        '_right_switch',
        '_w',
        '_s',
        '_a',
        '_d',
        '_q',
        '_e',
        '_r',
        '_f',
        '_g',
        '_z',
        '_x',
        '_c',
        '_v',
        '_b',
        '_shift',
        '_ctrl',
        '_mouse_x',
        '_mouse_y',
        '_mouse_left_clicked',
        '_mouse_right_clicked',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'online': 'uint8',
        'left_x': 'float',
        'left_y': 'float',
        'right_x': 'float',
        'right_y': 'float',
        'dial': 'float',
        'left_switch': 'uint8',
        'right_switch': 'uint8',
        'w': 'uint8',
        's': 'uint8',
        'a': 'uint8',
        'd': 'uint8',
        'q': 'uint8',
        'e': 'uint8',
        'r': 'uint8',
        'f': 'uint8',
        'g': 'uint8',
        'z': 'uint8',
        'x': 'uint8',
        'c': 'uint8',
        'v': 'uint8',
        'b': 'uint8',
        'shift': 'uint8',
        'ctrl': 'uint8',
        'mouse_x': 'int16',
        'mouse_y': 'int16',
        'mouse_left_clicked': 'uint8',
        'mouse_right_clicked': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.online = kwargs.get('online', int())
        self.left_x = kwargs.get('left_x', float())
        self.left_y = kwargs.get('left_y', float())
        self.right_x = kwargs.get('right_x', float())
        self.right_y = kwargs.get('right_y', float())
        self.dial = kwargs.get('dial', float())
        self.left_switch = kwargs.get('left_switch', int())
        self.right_switch = kwargs.get('right_switch', int())
        self.w = kwargs.get('w', int())
        self.s = kwargs.get('s', int())
        self.a = kwargs.get('a', int())
        self.d = kwargs.get('d', int())
        self.q = kwargs.get('q', int())
        self.e = kwargs.get('e', int())
        self.r = kwargs.get('r', int())
        self.f = kwargs.get('f', int())
        self.g = kwargs.get('g', int())
        self.z = kwargs.get('z', int())
        self.x = kwargs.get('x', int())
        self.c = kwargs.get('c', int())
        self.v = kwargs.get('v', int())
        self.b = kwargs.get('b', int())
        self.shift = kwargs.get('shift', int())
        self.ctrl = kwargs.get('ctrl', int())
        self.mouse_x = kwargs.get('mouse_x', int())
        self.mouse_y = kwargs.get('mouse_y', int())
        self.mouse_left_clicked = kwargs.get('mouse_left_clicked', int())
        self.mouse_right_clicked = kwargs.get('mouse_right_clicked', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.online != other.online:
            return False
        if self.left_x != other.left_x:
            return False
        if self.left_y != other.left_y:
            return False
        if self.right_x != other.right_x:
            return False
        if self.right_y != other.right_y:
            return False
        if self.dial != other.dial:
            return False
        if self.left_switch != other.left_switch:
            return False
        if self.right_switch != other.right_switch:
            return False
        if self.w != other.w:
            return False
        if self.s != other.s:
            return False
        if self.a != other.a:
            return False
        if self.d != other.d:
            return False
        if self.q != other.q:
            return False
        if self.e != other.e:
            return False
        if self.r != other.r:
            return False
        if self.f != other.f:
            return False
        if self.g != other.g:
            return False
        if self.z != other.z:
            return False
        if self.x != other.x:
            return False
        if self.c != other.c:
            return False
        if self.v != other.v:
            return False
        if self.b != other.b:
            return False
        if self.shift != other.shift:
            return False
        if self.ctrl != other.ctrl:
            return False
        if self.mouse_x != other.mouse_x:
            return False
        if self.mouse_y != other.mouse_y:
            return False
        if self.mouse_left_clicked != other.mouse_left_clicked:
            return False
        if self.mouse_right_clicked != other.mouse_right_clicked:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def online(self):
        """Message field 'online'."""
        return self._online

    @online.setter
    def online(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'online' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'online' field must be an unsigned integer in [0, 255]"
        self._online = value

    @builtins.property
    def left_x(self):
        """Message field 'left_x'."""
        return self._left_x

    @left_x.setter
    def left_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'left_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'left_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._left_x = value

    @builtins.property
    def left_y(self):
        """Message field 'left_y'."""
        return self._left_y

    @left_y.setter
    def left_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'left_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'left_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._left_y = value

    @builtins.property
    def right_x(self):
        """Message field 'right_x'."""
        return self._right_x

    @right_x.setter
    def right_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'right_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'right_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._right_x = value

    @builtins.property
    def right_y(self):
        """Message field 'right_y'."""
        return self._right_y

    @right_y.setter
    def right_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'right_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'right_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._right_y = value

    @builtins.property
    def dial(self):
        """Message field 'dial'."""
        return self._dial

    @dial.setter
    def dial(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'dial' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'dial' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._dial = value

    @builtins.property
    def left_switch(self):
        """Message field 'left_switch'."""
        return self._left_switch

    @left_switch.setter
    def left_switch(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'left_switch' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'left_switch' field must be an unsigned integer in [0, 255]"
        self._left_switch = value

    @builtins.property
    def right_switch(self):
        """Message field 'right_switch'."""
        return self._right_switch

    @right_switch.setter
    def right_switch(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'right_switch' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'right_switch' field must be an unsigned integer in [0, 255]"
        self._right_switch = value

    @builtins.property
    def w(self):
        """Message field 'w'."""
        return self._w

    @w.setter
    def w(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'w' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'w' field must be an unsigned integer in [0, 255]"
        self._w = value

    @builtins.property
    def s(self):
        """Message field 's'."""
        return self._s

    @s.setter
    def s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 's' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 's' field must be an unsigned integer in [0, 255]"
        self._s = value

    @builtins.property
    def a(self):
        """Message field 'a'."""
        return self._a

    @a.setter
    def a(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'a' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'a' field must be an unsigned integer in [0, 255]"
        self._a = value

    @builtins.property
    def d(self):
        """Message field 'd'."""
        return self._d

    @d.setter
    def d(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'd' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'd' field must be an unsigned integer in [0, 255]"
        self._d = value

    @builtins.property
    def q(self):
        """Message field 'q'."""
        return self._q

    @q.setter
    def q(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'q' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'q' field must be an unsigned integer in [0, 255]"
        self._q = value

    @builtins.property
    def e(self):
        """Message field 'e'."""
        return self._e

    @e.setter
    def e(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'e' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'e' field must be an unsigned integer in [0, 255]"
        self._e = value

    @builtins.property
    def r(self):
        """Message field 'r'."""
        return self._r

    @r.setter
    def r(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'r' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'r' field must be an unsigned integer in [0, 255]"
        self._r = value

    @builtins.property
    def f(self):
        """Message field 'f'."""
        return self._f

    @f.setter
    def f(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'f' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'f' field must be an unsigned integer in [0, 255]"
        self._f = value

    @builtins.property
    def g(self):
        """Message field 'g'."""
        return self._g

    @g.setter
    def g(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'g' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'g' field must be an unsigned integer in [0, 255]"
        self._g = value

    @builtins.property
    def z(self):
        """Message field 'z'."""
        return self._z

    @z.setter
    def z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'z' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'z' field must be an unsigned integer in [0, 255]"
        self._z = value

    @builtins.property
    def x(self):
        """Message field 'x'."""
        return self._x

    @x.setter
    def x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'x' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'x' field must be an unsigned integer in [0, 255]"
        self._x = value

    @builtins.property
    def c(self):
        """Message field 'c'."""
        return self._c

    @c.setter
    def c(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'c' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'c' field must be an unsigned integer in [0, 255]"
        self._c = value

    @builtins.property
    def v(self):
        """Message field 'v'."""
        return self._v

    @v.setter
    def v(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'v' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'v' field must be an unsigned integer in [0, 255]"
        self._v = value

    @builtins.property
    def b(self):
        """Message field 'b'."""
        return self._b

    @b.setter
    def b(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'b' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'b' field must be an unsigned integer in [0, 255]"
        self._b = value

    @builtins.property
    def shift(self):
        """Message field 'shift'."""
        return self._shift

    @shift.setter
    def shift(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'shift' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'shift' field must be an unsigned integer in [0, 255]"
        self._shift = value

    @builtins.property
    def ctrl(self):
        """Message field 'ctrl'."""
        return self._ctrl

    @ctrl.setter
    def ctrl(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'ctrl' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'ctrl' field must be an unsigned integer in [0, 255]"
        self._ctrl = value

    @builtins.property
    def mouse_x(self):
        """Message field 'mouse_x'."""
        return self._mouse_x

    @mouse_x.setter
    def mouse_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_x' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'mouse_x' field must be an integer in [-32768, 32767]"
        self._mouse_x = value

    @builtins.property
    def mouse_y(self):
        """Message field 'mouse_y'."""
        return self._mouse_y

    @mouse_y.setter
    def mouse_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_y' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'mouse_y' field must be an integer in [-32768, 32767]"
        self._mouse_y = value

    @builtins.property
    def mouse_left_clicked(self):
        """Message field 'mouse_left_clicked'."""
        return self._mouse_left_clicked

    @mouse_left_clicked.setter
    def mouse_left_clicked(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_left_clicked' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mouse_left_clicked' field must be an unsigned integer in [0, 255]"
        self._mouse_left_clicked = value

    @builtins.property
    def mouse_right_clicked(self):
        """Message field 'mouse_right_clicked'."""
        return self._mouse_right_clicked

    @mouse_right_clicked.setter
    def mouse_right_clicked(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_right_clicked' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mouse_right_clicked' field must be an unsigned integer in [0, 255]"
        self._mouse_right_clicked = value
