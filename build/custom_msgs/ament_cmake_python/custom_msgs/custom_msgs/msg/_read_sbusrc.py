# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/ReadSBUSRC.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

# Member 'channels'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ReadSBUSRC(type):
    """Metaclass of message 'ReadSBUSRC'."""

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
                'custom_msgs.msg.ReadSBUSRC')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__read_sbusrc
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__read_sbusrc
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__read_sbusrc
            cls._TYPE_SUPPORT = module.type_support_msg__msg__read_sbusrc
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__read_sbusrc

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


class ReadSBUSRC(metaclass=Metaclass_ReadSBUSRC):
    """Message class 'ReadSBUSRC'."""

    __slots__ = [
        '_header',
        '_online',
        '_channels',
        '_ch17',
        '_ch18',
        '_fail_safe',
        '_frame_lost',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'online': 'uint8',
        'channels': 'sequence<uint16>',
        'ch17': 'uint8',
        'ch18': 'uint8',
        'fail_safe': 'uint8',
        'frame_lost': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint16')),  # noqa: E501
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
        self.channels = array.array('H', kwargs.get('channels', []))
        self.ch17 = kwargs.get('ch17', int())
        self.ch18 = kwargs.get('ch18', int())
        self.fail_safe = kwargs.get('fail_safe', int())
        self.frame_lost = kwargs.get('frame_lost', int())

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
        if self.channels != other.channels:
            return False
        if self.ch17 != other.ch17:
            return False
        if self.ch18 != other.ch18:
            return False
        if self.fail_safe != other.fail_safe:
            return False
        if self.frame_lost != other.frame_lost:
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
    def channels(self):
        """Message field 'channels'."""
        return self._channels

    @channels.setter
    def channels(self, value):
        if self._check_fields:
            if isinstance(value, array.array):
                assert value.typecode == 'H', \
                    "The 'channels' array.array() must have the type code of 'H'"
                self._channels = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 65536 for val in value)), \
                "The 'channels' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 65535]"
        self._channels = array.array('H', value)

    @builtins.property
    def ch17(self):
        """Message field 'ch17'."""
        return self._ch17

    @ch17.setter
    def ch17(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'ch17' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'ch17' field must be an unsigned integer in [0, 255]"
        self._ch17 = value

    @builtins.property
    def ch18(self):
        """Message field 'ch18'."""
        return self._ch18

    @ch18.setter
    def ch18(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'ch18' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'ch18' field must be an unsigned integer in [0, 255]"
        self._ch18 = value

    @builtins.property
    def fail_safe(self):
        """Message field 'fail_safe'."""
        return self._fail_safe

    @fail_safe.setter
    def fail_safe(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'fail_safe' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'fail_safe' field must be an unsigned integer in [0, 255]"
        self._fail_safe = value

    @builtins.property
    def frame_lost(self):
        """Message field 'frame_lost'."""
        return self._frame_lost

    @frame_lost.setter
    def frame_lost(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'frame_lost' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'frame_lost' field must be an unsigned integer in [0, 255]"
        self._frame_lost = value
