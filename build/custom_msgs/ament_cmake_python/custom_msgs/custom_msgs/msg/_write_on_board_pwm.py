# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/WriteOnBoardPWM.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_WriteOnBoardPWM(type):
    """Metaclass of message 'WriteOnBoardPWM'."""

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
                'custom_msgs.msg.WriteOnBoardPWM')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__write_on_board_pwm
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__write_on_board_pwm
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__write_on_board_pwm
            cls._TYPE_SUPPORT = module.type_support_msg__msg__write_on_board_pwm
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__write_on_board_pwm

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class WriteOnBoardPWM(metaclass=Metaclass_WriteOnBoardPWM):
    """Message class 'WriteOnBoardPWM'."""

    __slots__ = [
        '_channel1',
        '_channel2',
        '_channel3',
        '_channel4',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'channel1': 'uint16',
        'channel2': 'uint16',
        'channel3': 'uint16',
        'channel4': 'uint16',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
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
        self.channel1 = kwargs.get('channel1', int())
        self.channel2 = kwargs.get('channel2', int())
        self.channel3 = kwargs.get('channel3', int())
        self.channel4 = kwargs.get('channel4', int())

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
        if self.channel1 != other.channel1:
            return False
        if self.channel2 != other.channel2:
            return False
        if self.channel3 != other.channel3:
            return False
        if self.channel4 != other.channel4:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def channel1(self):
        """Message field 'channel1'."""
        return self._channel1

    @channel1.setter
    def channel1(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'channel1' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'channel1' field must be an unsigned integer in [0, 65535]"
        self._channel1 = value

    @builtins.property
    def channel2(self):
        """Message field 'channel2'."""
        return self._channel2

    @channel2.setter
    def channel2(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'channel2' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'channel2' field must be an unsigned integer in [0, 65535]"
        self._channel2 = value

    @builtins.property
    def channel3(self):
        """Message field 'channel3'."""
        return self._channel3

    @channel3.setter
    def channel3(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'channel3' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'channel3' field must be an unsigned integer in [0, 65535]"
        self._channel3 = value

    @builtins.property
    def channel4(self):
        """Message field 'channel4'."""
        return self._channel4

    @channel4.setter
    def channel4(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'channel4' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'channel4' field must be an unsigned integer in [0, 65535]"
        self._channel4 = value
