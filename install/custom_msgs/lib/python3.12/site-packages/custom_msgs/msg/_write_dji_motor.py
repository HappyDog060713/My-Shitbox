# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/WriteDJIMotor.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_WriteDJIMotor(type):
    """Metaclass of message 'WriteDJIMotor'."""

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
                'custom_msgs.msg.WriteDJIMotor')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__write_dji_motor
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__write_dji_motor
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__write_dji_motor
            cls._TYPE_SUPPORT = module.type_support_msg__msg__write_dji_motor
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__write_dji_motor

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class WriteDJIMotor(metaclass=Metaclass_WriteDJIMotor):
    """Message class 'WriteDJIMotor'."""

    __slots__ = [
        '_motor1_enable',
        '_motor1_cmd',
        '_motor2_enable',
        '_motor2_cmd',
        '_motor3_enable',
        '_motor3_cmd',
        '_motor4_enable',
        '_motor4_cmd',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'motor1_enable': 'uint8',
        'motor1_cmd': 'int16',
        'motor2_enable': 'uint8',
        'motor2_cmd': 'int16',
        'motor3_enable': 'uint8',
        'motor3_cmd': 'int16',
        'motor4_enable': 'uint8',
        'motor4_cmd': 'int16',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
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
        self.motor1_enable = kwargs.get('motor1_enable', int())
        self.motor1_cmd = kwargs.get('motor1_cmd', int())
        self.motor2_enable = kwargs.get('motor2_enable', int())
        self.motor2_cmd = kwargs.get('motor2_cmd', int())
        self.motor3_enable = kwargs.get('motor3_enable', int())
        self.motor3_cmd = kwargs.get('motor3_cmd', int())
        self.motor4_enable = kwargs.get('motor4_enable', int())
        self.motor4_cmd = kwargs.get('motor4_cmd', int())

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
        if self.motor1_enable != other.motor1_enable:
            return False
        if self.motor1_cmd != other.motor1_cmd:
            return False
        if self.motor2_enable != other.motor2_enable:
            return False
        if self.motor2_cmd != other.motor2_cmd:
            return False
        if self.motor3_enable != other.motor3_enable:
            return False
        if self.motor3_cmd != other.motor3_cmd:
            return False
        if self.motor4_enable != other.motor4_enable:
            return False
        if self.motor4_cmd != other.motor4_cmd:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def motor1_enable(self):
        """Message field 'motor1_enable'."""
        return self._motor1_enable

    @motor1_enable.setter
    def motor1_enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor1_enable' field must be an unsigned integer in [0, 255]"
        self._motor1_enable = value

    @builtins.property
    def motor1_cmd(self):
        """Message field 'motor1_cmd'."""
        return self._motor1_cmd

    @motor1_cmd.setter
    def motor1_cmd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_cmd' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor1_cmd' field must be an integer in [-32768, 32767]"
        self._motor1_cmd = value

    @builtins.property
    def motor2_enable(self):
        """Message field 'motor2_enable'."""
        return self._motor2_enable

    @motor2_enable.setter
    def motor2_enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor2_enable' field must be an unsigned integer in [0, 255]"
        self._motor2_enable = value

    @builtins.property
    def motor2_cmd(self):
        """Message field 'motor2_cmd'."""
        return self._motor2_cmd

    @motor2_cmd.setter
    def motor2_cmd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_cmd' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor2_cmd' field must be an integer in [-32768, 32767]"
        self._motor2_cmd = value

    @builtins.property
    def motor3_enable(self):
        """Message field 'motor3_enable'."""
        return self._motor3_enable

    @motor3_enable.setter
    def motor3_enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor3_enable' field must be an unsigned integer in [0, 255]"
        self._motor3_enable = value

    @builtins.property
    def motor3_cmd(self):
        """Message field 'motor3_cmd'."""
        return self._motor3_cmd

    @motor3_cmd.setter
    def motor3_cmd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_cmd' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor3_cmd' field must be an integer in [-32768, 32767]"
        self._motor3_cmd = value

    @builtins.property
    def motor4_enable(self):
        """Message field 'motor4_enable'."""
        return self._motor4_enable

    @motor4_enable.setter
    def motor4_enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor4_enable' field must be an unsigned integer in [0, 255]"
        self._motor4_enable = value

    @builtins.property
    def motor4_cmd(self):
        """Message field 'motor4_cmd'."""
        return self._motor4_cmd

    @motor4_cmd.setter
    def motor4_cmd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_cmd' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor4_cmd' field must be an integer in [-32768, 32767]"
        self._motor4_cmd = value
