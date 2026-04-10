# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/WriteDmMotorMITControl.idl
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


class Metaclass_WriteDmMotorMITControl(type):
    """Metaclass of message 'WriteDmMotorMITControl'."""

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
                'custom_msgs.msg.WriteDmMotorMITControl')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__write_dm_motor_mit_control
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__write_dm_motor_mit_control
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__write_dm_motor_mit_control
            cls._TYPE_SUPPORT = module.type_support_msg__msg__write_dm_motor_mit_control
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__write_dm_motor_mit_control

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class WriteDmMotorMITControl(metaclass=Metaclass_WriteDmMotorMITControl):
    """Message class 'WriteDmMotorMITControl'."""

    __slots__ = [
        '_enable',
        '_p_des',
        '_v_des',
        '_kp',
        '_kd',
        '_torque',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'enable': 'uint8',
        'p_des': 'float',
        'v_des': 'float',
        'kp': 'float',
        'kd': 'float',
        'torque': 'float',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.enable = kwargs.get('enable', int())
        self.p_des = kwargs.get('p_des', float())
        self.v_des = kwargs.get('v_des', float())
        self.kp = kwargs.get('kp', float())
        self.kd = kwargs.get('kd', float())
        self.torque = kwargs.get('torque', float())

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
        if self.enable != other.enable:
            return False
        if self.p_des != other.p_des:
            return False
        if self.v_des != other.v_des:
            return False
        if self.kp != other.kp:
            return False
        if self.kd != other.kd:
            return False
        if self.torque != other.torque:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def enable(self):
        """Message field 'enable'."""
        return self._enable

    @enable.setter
    def enable(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'enable' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'enable' field must be an unsigned integer in [0, 255]"
        self._enable = value

    @builtins.property
    def p_des(self):
        """Message field 'p_des'."""
        return self._p_des

    @p_des.setter
    def p_des(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'p_des' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'p_des' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._p_des = value

    @builtins.property
    def v_des(self):
        """Message field 'v_des'."""
        return self._v_des

    @v_des.setter
    def v_des(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'v_des' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'v_des' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._v_des = value

    @builtins.property
    def kp(self):
        """Message field 'kp'."""
        return self._kp

    @kp.setter
    def kp(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'kp' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'kp' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._kp = value

    @builtins.property
    def kd(self):
        """Message field 'kd'."""
        return self._kd

    @kd.setter
    def kd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'kd' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'kd' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._kd = value

    @builtins.property
    def torque(self):
        """Message field 'torque'."""
        return self._torque

    @torque.setter
    def torque(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'torque' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'torque' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._torque = value
