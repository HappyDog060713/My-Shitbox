# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/ReadDmMotor.idl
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


class Metaclass_ReadDmMotor(type):
    """Metaclass of message 'ReadDmMotor'."""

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
                'custom_msgs.msg.ReadDmMotor')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__read_dm_motor
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__read_dm_motor
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__read_dm_motor
            cls._TYPE_SUPPORT = module.type_support_msg__msg__read_dm_motor
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__read_dm_motor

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


class ReadDmMotor(metaclass=Metaclass_ReadDmMotor):
    """Message class 'ReadDmMotor'."""

    __slots__ = [
        '_header',
        '_online',
        '_disabled',
        '_enabled',
        '_overvoltage',
        '_undervoltage',
        '_overcurrent',
        '_mos_overtemperature',
        '_rotor_overtemperature',
        '_communication_lost',
        '_overload',
        '_position',
        '_velocity',
        '_torque',
        '_mos_temperature',
        '_rotor_temperature',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'online': 'uint8',
        'disabled': 'uint8',
        'enabled': 'uint8',
        'overvoltage': 'uint8',
        'undervoltage': 'uint8',
        'overcurrent': 'uint8',
        'mos_overtemperature': 'uint8',
        'rotor_overtemperature': 'uint8',
        'communication_lost': 'uint8',
        'overload': 'uint8',
        'position': 'float',
        'velocity': 'float',
        'torque': 'float',
        'mos_temperature': 'uint8',
        'rotor_temperature': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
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
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.disabled = kwargs.get('disabled', int())
        self.enabled = kwargs.get('enabled', int())
        self.overvoltage = kwargs.get('overvoltage', int())
        self.undervoltage = kwargs.get('undervoltage', int())
        self.overcurrent = kwargs.get('overcurrent', int())
        self.mos_overtemperature = kwargs.get('mos_overtemperature', int())
        self.rotor_overtemperature = kwargs.get('rotor_overtemperature', int())
        self.communication_lost = kwargs.get('communication_lost', int())
        self.overload = kwargs.get('overload', int())
        self.position = kwargs.get('position', float())
        self.velocity = kwargs.get('velocity', float())
        self.torque = kwargs.get('torque', float())
        self.mos_temperature = kwargs.get('mos_temperature', int())
        self.rotor_temperature = kwargs.get('rotor_temperature', int())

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
        if self.disabled != other.disabled:
            return False
        if self.enabled != other.enabled:
            return False
        if self.overvoltage != other.overvoltage:
            return False
        if self.undervoltage != other.undervoltage:
            return False
        if self.overcurrent != other.overcurrent:
            return False
        if self.mos_overtemperature != other.mos_overtemperature:
            return False
        if self.rotor_overtemperature != other.rotor_overtemperature:
            return False
        if self.communication_lost != other.communication_lost:
            return False
        if self.overload != other.overload:
            return False
        if self.position != other.position:
            return False
        if self.velocity != other.velocity:
            return False
        if self.torque != other.torque:
            return False
        if self.mos_temperature != other.mos_temperature:
            return False
        if self.rotor_temperature != other.rotor_temperature:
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
    def disabled(self):
        """Message field 'disabled'."""
        return self._disabled

    @disabled.setter
    def disabled(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'disabled' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'disabled' field must be an unsigned integer in [0, 255]"
        self._disabled = value

    @builtins.property
    def enabled(self):
        """Message field 'enabled'."""
        return self._enabled

    @enabled.setter
    def enabled(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'enabled' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'enabled' field must be an unsigned integer in [0, 255]"
        self._enabled = value

    @builtins.property
    def overvoltage(self):
        """Message field 'overvoltage'."""
        return self._overvoltage

    @overvoltage.setter
    def overvoltage(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'overvoltage' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'overvoltage' field must be an unsigned integer in [0, 255]"
        self._overvoltage = value

    @builtins.property
    def undervoltage(self):
        """Message field 'undervoltage'."""
        return self._undervoltage

    @undervoltage.setter
    def undervoltage(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'undervoltage' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'undervoltage' field must be an unsigned integer in [0, 255]"
        self._undervoltage = value

    @builtins.property
    def overcurrent(self):
        """Message field 'overcurrent'."""
        return self._overcurrent

    @overcurrent.setter
    def overcurrent(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'overcurrent' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'overcurrent' field must be an unsigned integer in [0, 255]"
        self._overcurrent = value

    @builtins.property
    def mos_overtemperature(self):
        """Message field 'mos_overtemperature'."""
        return self._mos_overtemperature

    @mos_overtemperature.setter
    def mos_overtemperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mos_overtemperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mos_overtemperature' field must be an unsigned integer in [0, 255]"
        self._mos_overtemperature = value

    @builtins.property
    def rotor_overtemperature(self):
        """Message field 'rotor_overtemperature'."""
        return self._rotor_overtemperature

    @rotor_overtemperature.setter
    def rotor_overtemperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'rotor_overtemperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'rotor_overtemperature' field must be an unsigned integer in [0, 255]"
        self._rotor_overtemperature = value

    @builtins.property
    def communication_lost(self):
        """Message field 'communication_lost'."""
        return self._communication_lost

    @communication_lost.setter
    def communication_lost(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'communication_lost' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'communication_lost' field must be an unsigned integer in [0, 255]"
        self._communication_lost = value

    @builtins.property
    def overload(self):
        """Message field 'overload'."""
        return self._overload

    @overload.setter
    def overload(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'overload' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'overload' field must be an unsigned integer in [0, 255]"
        self._overload = value

    @builtins.property
    def position(self):
        """Message field 'position'."""
        return self._position

    @position.setter
    def position(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'position' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'position' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._position = value

    @builtins.property
    def velocity(self):
        """Message field 'velocity'."""
        return self._velocity

    @velocity.setter
    def velocity(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'velocity' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'velocity' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._velocity = value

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

    @builtins.property
    def mos_temperature(self):
        """Message field 'mos_temperature'."""
        return self._mos_temperature

    @mos_temperature.setter
    def mos_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mos_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mos_temperature' field must be an unsigned integer in [0, 255]"
        self._mos_temperature = value

    @builtins.property
    def rotor_temperature(self):
        """Message field 'rotor_temperature'."""
        return self._rotor_temperature

    @rotor_temperature.setter
    def rotor_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'rotor_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'rotor_temperature' field must be an unsigned integer in [0, 255]"
        self._rotor_temperature = value
