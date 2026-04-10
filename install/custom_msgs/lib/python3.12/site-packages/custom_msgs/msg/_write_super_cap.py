# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/WriteSuperCap.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_WriteSuperCap(type):
    """Metaclass of message 'WriteSuperCap'."""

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
                'custom_msgs.msg.WriteSuperCap')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__write_super_cap
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__write_super_cap
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__write_super_cap
            cls._TYPE_SUPPORT = module.type_support_msg__msg__write_super_cap
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__write_super_cap

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class WriteSuperCap(metaclass=Metaclass_WriteSuperCap):
    """Message class 'WriteSuperCap'."""

    __slots__ = [
        '_cap_enable',
        '_do_charge',
        '_max_charge_power',
        '_allow_charge_power',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'cap_enable': 'uint8',
        'do_charge': 'uint8',
        'max_charge_power': 'uint8',
        'allow_charge_power': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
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
        self.cap_enable = kwargs.get('cap_enable', int())
        self.do_charge = kwargs.get('do_charge', int())
        self.max_charge_power = kwargs.get('max_charge_power', int())
        self.allow_charge_power = kwargs.get('allow_charge_power', int())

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
        if self.cap_enable != other.cap_enable:
            return False
        if self.do_charge != other.do_charge:
            return False
        if self.max_charge_power != other.max_charge_power:
            return False
        if self.allow_charge_power != other.allow_charge_power:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def cap_enable(self):
        """Message field 'cap_enable'."""
        return self._cap_enable

    @cap_enable.setter
    def cap_enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'cap_enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'cap_enable' field must be an unsigned integer in [0, 255]"
        self._cap_enable = value

    @builtins.property
    def do_charge(self):
        """Message field 'do_charge'."""
        return self._do_charge

    @do_charge.setter
    def do_charge(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'do_charge' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'do_charge' field must be an unsigned integer in [0, 255]"
        self._do_charge = value

    @builtins.property
    def max_charge_power(self):
        """Message field 'max_charge_power'."""
        return self._max_charge_power

    @max_charge_power.setter
    def max_charge_power(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'max_charge_power' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'max_charge_power' field must be an unsigned integer in [0, 255]"
        self._max_charge_power = value

    @builtins.property
    def allow_charge_power(self):
        """Message field 'allow_charge_power'."""
        return self._allow_charge_power

    @allow_charge_power.setter
    def allow_charge_power(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'allow_charge_power' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'allow_charge_power' field must be an unsigned integer in [0, 255]"
        self._allow_charge_power = value
