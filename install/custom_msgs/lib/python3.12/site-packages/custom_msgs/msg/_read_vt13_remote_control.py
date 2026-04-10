# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/ReadVT13RemoteControl.idl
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


class Metaclass_ReadVT13RemoteControl(type):
    """Metaclass of message 'ReadVT13RemoteControl'."""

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
                'custom_msgs.msg.ReadVT13RemoteControl')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__read_vt13_remote_control
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__read_vt13_remote_control
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__read_vt13_remote_control
            cls._TYPE_SUPPORT = module.type_support_msg__msg__read_vt13_remote_control
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__read_vt13_remote_control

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


class ReadVT13RemoteControl(metaclass=Metaclass_ReadVT13RemoteControl):
    """Message class 'ReadVT13RemoteControl'."""

    __slots__ = [
        '_header',
        '_online',
        '_right_joystick_x',
        '_right_joystick_y',
        '_left_joystick_x',
        '_left_joystick_y',
        '_gear_switching',
        '_pause_button',
        '_left_custom_button',
        '_right_custom_button',
        '_thumb_wheel',
        '_trigger',
        '_mouse_x_axis',
        '_mouse_y_axis',
        '_mouse_wheel',
        '_mouse_lb',
        '_mouse_rb',
        '_mouse_mb',
        '_key_w',
        '_key_s',
        '_key_a',
        '_key_d',
        '_key_shift',
        '_key_ctrl',
        '_key_q',
        '_key_e',
        '_key_r',
        '_key_f',
        '_key_g',
        '_key_z',
        '_key_x',
        '_key_c',
        '_key_v',
        '_key_b',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'online': 'uint8',
        'right_joystick_x': 'float',
        'right_joystick_y': 'float',
        'left_joystick_x': 'float',
        'left_joystick_y': 'float',
        'gear_switching': 'uint8',
        'pause_button': 'uint8',
        'left_custom_button': 'uint8',
        'right_custom_button': 'uint8',
        'thumb_wheel': 'float',
        'trigger': 'uint8',
        'mouse_x_axis': 'float',
        'mouse_y_axis': 'float',
        'mouse_wheel': 'float',
        'mouse_lb': 'uint8',
        'mouse_rb': 'uint8',
        'mouse_mb': 'uint8',
        'key_w': 'uint8',
        'key_s': 'uint8',
        'key_a': 'uint8',
        'key_d': 'uint8',
        'key_shift': 'uint8',
        'key_ctrl': 'uint8',
        'key_q': 'uint8',
        'key_e': 'uint8',
        'key_r': 'uint8',
        'key_f': 'uint8',
        'key_g': 'uint8',
        'key_z': 'uint8',
        'key_x': 'uint8',
        'key_c': 'uint8',
        'key_v': 'uint8',
        'key_b': 'uint8',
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
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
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
        self.right_joystick_x = kwargs.get('right_joystick_x', float())
        self.right_joystick_y = kwargs.get('right_joystick_y', float())
        self.left_joystick_x = kwargs.get('left_joystick_x', float())
        self.left_joystick_y = kwargs.get('left_joystick_y', float())
        self.gear_switching = kwargs.get('gear_switching', int())
        self.pause_button = kwargs.get('pause_button', int())
        self.left_custom_button = kwargs.get('left_custom_button', int())
        self.right_custom_button = kwargs.get('right_custom_button', int())
        self.thumb_wheel = kwargs.get('thumb_wheel', float())
        self.trigger = kwargs.get('trigger', int())
        self.mouse_x_axis = kwargs.get('mouse_x_axis', float())
        self.mouse_y_axis = kwargs.get('mouse_y_axis', float())
        self.mouse_wheel = kwargs.get('mouse_wheel', float())
        self.mouse_lb = kwargs.get('mouse_lb', int())
        self.mouse_rb = kwargs.get('mouse_rb', int())
        self.mouse_mb = kwargs.get('mouse_mb', int())
        self.key_w = kwargs.get('key_w', int())
        self.key_s = kwargs.get('key_s', int())
        self.key_a = kwargs.get('key_a', int())
        self.key_d = kwargs.get('key_d', int())
        self.key_shift = kwargs.get('key_shift', int())
        self.key_ctrl = kwargs.get('key_ctrl', int())
        self.key_q = kwargs.get('key_q', int())
        self.key_e = kwargs.get('key_e', int())
        self.key_r = kwargs.get('key_r', int())
        self.key_f = kwargs.get('key_f', int())
        self.key_g = kwargs.get('key_g', int())
        self.key_z = kwargs.get('key_z', int())
        self.key_x = kwargs.get('key_x', int())
        self.key_c = kwargs.get('key_c', int())
        self.key_v = kwargs.get('key_v', int())
        self.key_b = kwargs.get('key_b', int())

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
        if self.right_joystick_x != other.right_joystick_x:
            return False
        if self.right_joystick_y != other.right_joystick_y:
            return False
        if self.left_joystick_x != other.left_joystick_x:
            return False
        if self.left_joystick_y != other.left_joystick_y:
            return False
        if self.gear_switching != other.gear_switching:
            return False
        if self.pause_button != other.pause_button:
            return False
        if self.left_custom_button != other.left_custom_button:
            return False
        if self.right_custom_button != other.right_custom_button:
            return False
        if self.thumb_wheel != other.thumb_wheel:
            return False
        if self.trigger != other.trigger:
            return False
        if self.mouse_x_axis != other.mouse_x_axis:
            return False
        if self.mouse_y_axis != other.mouse_y_axis:
            return False
        if self.mouse_wheel != other.mouse_wheel:
            return False
        if self.mouse_lb != other.mouse_lb:
            return False
        if self.mouse_rb != other.mouse_rb:
            return False
        if self.mouse_mb != other.mouse_mb:
            return False
        if self.key_w != other.key_w:
            return False
        if self.key_s != other.key_s:
            return False
        if self.key_a != other.key_a:
            return False
        if self.key_d != other.key_d:
            return False
        if self.key_shift != other.key_shift:
            return False
        if self.key_ctrl != other.key_ctrl:
            return False
        if self.key_q != other.key_q:
            return False
        if self.key_e != other.key_e:
            return False
        if self.key_r != other.key_r:
            return False
        if self.key_f != other.key_f:
            return False
        if self.key_g != other.key_g:
            return False
        if self.key_z != other.key_z:
            return False
        if self.key_x != other.key_x:
            return False
        if self.key_c != other.key_c:
            return False
        if self.key_v != other.key_v:
            return False
        if self.key_b != other.key_b:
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
    def right_joystick_x(self):
        """Message field 'right_joystick_x'."""
        return self._right_joystick_x

    @right_joystick_x.setter
    def right_joystick_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'right_joystick_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'right_joystick_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._right_joystick_x = value

    @builtins.property
    def right_joystick_y(self):
        """Message field 'right_joystick_y'."""
        return self._right_joystick_y

    @right_joystick_y.setter
    def right_joystick_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'right_joystick_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'right_joystick_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._right_joystick_y = value

    @builtins.property
    def left_joystick_x(self):
        """Message field 'left_joystick_x'."""
        return self._left_joystick_x

    @left_joystick_x.setter
    def left_joystick_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'left_joystick_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'left_joystick_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._left_joystick_x = value

    @builtins.property
    def left_joystick_y(self):
        """Message field 'left_joystick_y'."""
        return self._left_joystick_y

    @left_joystick_y.setter
    def left_joystick_y(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'left_joystick_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'left_joystick_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._left_joystick_y = value

    @builtins.property
    def gear_switching(self):
        """Message field 'gear_switching'."""
        return self._gear_switching

    @gear_switching.setter
    def gear_switching(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'gear_switching' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'gear_switching' field must be an unsigned integer in [0, 255]"
        self._gear_switching = value

    @builtins.property
    def pause_button(self):
        """Message field 'pause_button'."""
        return self._pause_button

    @pause_button.setter
    def pause_button(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pause_button' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pause_button' field must be an unsigned integer in [0, 255]"
        self._pause_button = value

    @builtins.property
    def left_custom_button(self):
        """Message field 'left_custom_button'."""
        return self._left_custom_button

    @left_custom_button.setter
    def left_custom_button(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'left_custom_button' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'left_custom_button' field must be an unsigned integer in [0, 255]"
        self._left_custom_button = value

    @builtins.property
    def right_custom_button(self):
        """Message field 'right_custom_button'."""
        return self._right_custom_button

    @right_custom_button.setter
    def right_custom_button(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'right_custom_button' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'right_custom_button' field must be an unsigned integer in [0, 255]"
        self._right_custom_button = value

    @builtins.property
    def thumb_wheel(self):
        """Message field 'thumb_wheel'."""
        return self._thumb_wheel

    @thumb_wheel.setter
    def thumb_wheel(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'thumb_wheel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thumb_wheel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thumb_wheel = value

    @builtins.property
    def trigger(self):
        """Message field 'trigger'."""
        return self._trigger

    @trigger.setter
    def trigger(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'trigger' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'trigger' field must be an unsigned integer in [0, 255]"
        self._trigger = value

    @builtins.property
    def mouse_x_axis(self):
        """Message field 'mouse_x_axis'."""
        return self._mouse_x_axis

    @mouse_x_axis.setter
    def mouse_x_axis(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'mouse_x_axis' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'mouse_x_axis' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._mouse_x_axis = value

    @builtins.property
    def mouse_y_axis(self):
        """Message field 'mouse_y_axis'."""
        return self._mouse_y_axis

    @mouse_y_axis.setter
    def mouse_y_axis(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'mouse_y_axis' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'mouse_y_axis' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._mouse_y_axis = value

    @builtins.property
    def mouse_wheel(self):
        """Message field 'mouse_wheel'."""
        return self._mouse_wheel

    @mouse_wheel.setter
    def mouse_wheel(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'mouse_wheel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'mouse_wheel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._mouse_wheel = value

    @builtins.property
    def mouse_lb(self):
        """Message field 'mouse_lb'."""
        return self._mouse_lb

    @mouse_lb.setter
    def mouse_lb(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_lb' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mouse_lb' field must be an unsigned integer in [0, 255]"
        self._mouse_lb = value

    @builtins.property
    def mouse_rb(self):
        """Message field 'mouse_rb'."""
        return self._mouse_rb

    @mouse_rb.setter
    def mouse_rb(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_rb' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mouse_rb' field must be an unsigned integer in [0, 255]"
        self._mouse_rb = value

    @builtins.property
    def mouse_mb(self):
        """Message field 'mouse_mb'."""
        return self._mouse_mb

    @mouse_mb.setter
    def mouse_mb(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mouse_mb' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mouse_mb' field must be an unsigned integer in [0, 255]"
        self._mouse_mb = value

    @builtins.property
    def key_w(self):
        """Message field 'key_w'."""
        return self._key_w

    @key_w.setter
    def key_w(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_w' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_w' field must be an unsigned integer in [0, 255]"
        self._key_w = value

    @builtins.property
    def key_s(self):
        """Message field 'key_s'."""
        return self._key_s

    @key_s.setter
    def key_s(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_s' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_s' field must be an unsigned integer in [0, 255]"
        self._key_s = value

    @builtins.property
    def key_a(self):
        """Message field 'key_a'."""
        return self._key_a

    @key_a.setter
    def key_a(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_a' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_a' field must be an unsigned integer in [0, 255]"
        self._key_a = value

    @builtins.property
    def key_d(self):
        """Message field 'key_d'."""
        return self._key_d

    @key_d.setter
    def key_d(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_d' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_d' field must be an unsigned integer in [0, 255]"
        self._key_d = value

    @builtins.property
    def key_shift(self):
        """Message field 'key_shift'."""
        return self._key_shift

    @key_shift.setter
    def key_shift(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_shift' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_shift' field must be an unsigned integer in [0, 255]"
        self._key_shift = value

    @builtins.property
    def key_ctrl(self):
        """Message field 'key_ctrl'."""
        return self._key_ctrl

    @key_ctrl.setter
    def key_ctrl(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_ctrl' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_ctrl' field must be an unsigned integer in [0, 255]"
        self._key_ctrl = value

    @builtins.property
    def key_q(self):
        """Message field 'key_q'."""
        return self._key_q

    @key_q.setter
    def key_q(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_q' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_q' field must be an unsigned integer in [0, 255]"
        self._key_q = value

    @builtins.property
    def key_e(self):
        """Message field 'key_e'."""
        return self._key_e

    @key_e.setter
    def key_e(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_e' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_e' field must be an unsigned integer in [0, 255]"
        self._key_e = value

    @builtins.property
    def key_r(self):
        """Message field 'key_r'."""
        return self._key_r

    @key_r.setter
    def key_r(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_r' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_r' field must be an unsigned integer in [0, 255]"
        self._key_r = value

    @builtins.property
    def key_f(self):
        """Message field 'key_f'."""
        return self._key_f

    @key_f.setter
    def key_f(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_f' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_f' field must be an unsigned integer in [0, 255]"
        self._key_f = value

    @builtins.property
    def key_g(self):
        """Message field 'key_g'."""
        return self._key_g

    @key_g.setter
    def key_g(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_g' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_g' field must be an unsigned integer in [0, 255]"
        self._key_g = value

    @builtins.property
    def key_z(self):
        """Message field 'key_z'."""
        return self._key_z

    @key_z.setter
    def key_z(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_z' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_z' field must be an unsigned integer in [0, 255]"
        self._key_z = value

    @builtins.property
    def key_x(self):
        """Message field 'key_x'."""
        return self._key_x

    @key_x.setter
    def key_x(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_x' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_x' field must be an unsigned integer in [0, 255]"
        self._key_x = value

    @builtins.property
    def key_c(self):
        """Message field 'key_c'."""
        return self._key_c

    @key_c.setter
    def key_c(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_c' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_c' field must be an unsigned integer in [0, 255]"
        self._key_c = value

    @builtins.property
    def key_v(self):
        """Message field 'key_v'."""
        return self._key_v

    @key_v.setter
    def key_v(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_v' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_v' field must be an unsigned integer in [0, 255]"
        self._key_v = value

    @builtins.property
    def key_b(self):
        """Message field 'key_b'."""
        return self._key_b

    @key_b.setter
    def key_b(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'key_b' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'key_b' field must be an unsigned integer in [0, 255]"
        self._key_b = value
