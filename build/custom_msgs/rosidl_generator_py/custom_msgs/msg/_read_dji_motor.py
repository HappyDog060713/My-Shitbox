# generated from rosidl_generator_py/resource/_idl.py.em
# with input from custom_msgs:msg/ReadDJIMotor.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ReadDJIMotor(type):
    """Metaclass of message 'ReadDJIMotor'."""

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
                'custom_msgs.msg.ReadDJIMotor')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__read_dji_motor
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__read_dji_motor
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__read_dji_motor
            cls._TYPE_SUPPORT = module.type_support_msg__msg__read_dji_motor
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__read_dji_motor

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


class ReadDJIMotor(metaclass=Metaclass_ReadDJIMotor):
    """Message class 'ReadDJIMotor'."""

    __slots__ = [
        '_header',
        '_motor1_online',
        '_motor1_ecd',
        '_motor1_rpm',
        '_motor1_current',
        '_motor1_temperature',
        '_motor1_error_code',
        '_motor2_online',
        '_motor2_ecd',
        '_motor2_rpm',
        '_motor2_current',
        '_motor2_temperature',
        '_motor2_error_code',
        '_motor3_online',
        '_motor3_ecd',
        '_motor3_rpm',
        '_motor3_current',
        '_motor3_temperature',
        '_motor3_error_code',
        '_motor4_online',
        '_motor4_ecd',
        '_motor4_rpm',
        '_motor4_current',
        '_motor4_temperature',
        '_motor4_error_code',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'motor1_online': 'uint8',
        'motor1_ecd': 'uint16',
        'motor1_rpm': 'int16',
        'motor1_current': 'int16',
        'motor1_temperature': 'uint8',
        'motor1_error_code': 'uint8',
        'motor2_online': 'uint8',
        'motor2_ecd': 'uint16',
        'motor2_rpm': 'int16',
        'motor2_current': 'int16',
        'motor2_temperature': 'uint8',
        'motor2_error_code': 'uint8',
        'motor3_online': 'uint8',
        'motor3_ecd': 'uint16',
        'motor3_rpm': 'int16',
        'motor3_current': 'int16',
        'motor3_temperature': 'uint8',
        'motor3_error_code': 'uint8',
        'motor4_online': 'uint8',
        'motor4_ecd': 'uint16',
        'motor4_rpm': 'int16',
        'motor4_current': 'int16',
        'motor4_temperature': 'uint8',
        'motor4_error_code': 'uint8',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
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
        self.motor1_online = kwargs.get('motor1_online', int())
        self.motor1_ecd = kwargs.get('motor1_ecd', int())
        self.motor1_rpm = kwargs.get('motor1_rpm', int())
        self.motor1_current = kwargs.get('motor1_current', int())
        self.motor1_temperature = kwargs.get('motor1_temperature', int())
        self.motor1_error_code = kwargs.get('motor1_error_code', int())
        self.motor2_online = kwargs.get('motor2_online', int())
        self.motor2_ecd = kwargs.get('motor2_ecd', int())
        self.motor2_rpm = kwargs.get('motor2_rpm', int())
        self.motor2_current = kwargs.get('motor2_current', int())
        self.motor2_temperature = kwargs.get('motor2_temperature', int())
        self.motor2_error_code = kwargs.get('motor2_error_code', int())
        self.motor3_online = kwargs.get('motor3_online', int())
        self.motor3_ecd = kwargs.get('motor3_ecd', int())
        self.motor3_rpm = kwargs.get('motor3_rpm', int())
        self.motor3_current = kwargs.get('motor3_current', int())
        self.motor3_temperature = kwargs.get('motor3_temperature', int())
        self.motor3_error_code = kwargs.get('motor3_error_code', int())
        self.motor4_online = kwargs.get('motor4_online', int())
        self.motor4_ecd = kwargs.get('motor4_ecd', int())
        self.motor4_rpm = kwargs.get('motor4_rpm', int())
        self.motor4_current = kwargs.get('motor4_current', int())
        self.motor4_temperature = kwargs.get('motor4_temperature', int())
        self.motor4_error_code = kwargs.get('motor4_error_code', int())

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
        if self.motor1_online != other.motor1_online:
            return False
        if self.motor1_ecd != other.motor1_ecd:
            return False
        if self.motor1_rpm != other.motor1_rpm:
            return False
        if self.motor1_current != other.motor1_current:
            return False
        if self.motor1_temperature != other.motor1_temperature:
            return False
        if self.motor1_error_code != other.motor1_error_code:
            return False
        if self.motor2_online != other.motor2_online:
            return False
        if self.motor2_ecd != other.motor2_ecd:
            return False
        if self.motor2_rpm != other.motor2_rpm:
            return False
        if self.motor2_current != other.motor2_current:
            return False
        if self.motor2_temperature != other.motor2_temperature:
            return False
        if self.motor2_error_code != other.motor2_error_code:
            return False
        if self.motor3_online != other.motor3_online:
            return False
        if self.motor3_ecd != other.motor3_ecd:
            return False
        if self.motor3_rpm != other.motor3_rpm:
            return False
        if self.motor3_current != other.motor3_current:
            return False
        if self.motor3_temperature != other.motor3_temperature:
            return False
        if self.motor3_error_code != other.motor3_error_code:
            return False
        if self.motor4_online != other.motor4_online:
            return False
        if self.motor4_ecd != other.motor4_ecd:
            return False
        if self.motor4_rpm != other.motor4_rpm:
            return False
        if self.motor4_current != other.motor4_current:
            return False
        if self.motor4_temperature != other.motor4_temperature:
            return False
        if self.motor4_error_code != other.motor4_error_code:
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
    def motor1_online(self):
        """Message field 'motor1_online'."""
        return self._motor1_online

    @motor1_online.setter
    def motor1_online(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_online' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor1_online' field must be an unsigned integer in [0, 255]"
        self._motor1_online = value

    @builtins.property
    def motor1_ecd(self):
        """Message field 'motor1_ecd'."""
        return self._motor1_ecd

    @motor1_ecd.setter
    def motor1_ecd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_ecd' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'motor1_ecd' field must be an unsigned integer in [0, 65535]"
        self._motor1_ecd = value

    @builtins.property
    def motor1_rpm(self):
        """Message field 'motor1_rpm'."""
        return self._motor1_rpm

    @motor1_rpm.setter
    def motor1_rpm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_rpm' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor1_rpm' field must be an integer in [-32768, 32767]"
        self._motor1_rpm = value

    @builtins.property
    def motor1_current(self):
        """Message field 'motor1_current'."""
        return self._motor1_current

    @motor1_current.setter
    def motor1_current(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_current' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor1_current' field must be an integer in [-32768, 32767]"
        self._motor1_current = value

    @builtins.property
    def motor1_temperature(self):
        """Message field 'motor1_temperature'."""
        return self._motor1_temperature

    @motor1_temperature.setter
    def motor1_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor1_temperature' field must be an unsigned integer in [0, 255]"
        self._motor1_temperature = value

    @builtins.property
    def motor1_error_code(self):
        """Message field 'motor1_error_code'."""
        return self._motor1_error_code

    @motor1_error_code.setter
    def motor1_error_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor1_error_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor1_error_code' field must be an unsigned integer in [0, 255]"
        self._motor1_error_code = value

    @builtins.property
    def motor2_online(self):
        """Message field 'motor2_online'."""
        return self._motor2_online

    @motor2_online.setter
    def motor2_online(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_online' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor2_online' field must be an unsigned integer in [0, 255]"
        self._motor2_online = value

    @builtins.property
    def motor2_ecd(self):
        """Message field 'motor2_ecd'."""
        return self._motor2_ecd

    @motor2_ecd.setter
    def motor2_ecd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_ecd' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'motor2_ecd' field must be an unsigned integer in [0, 65535]"
        self._motor2_ecd = value

    @builtins.property
    def motor2_rpm(self):
        """Message field 'motor2_rpm'."""
        return self._motor2_rpm

    @motor2_rpm.setter
    def motor2_rpm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_rpm' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor2_rpm' field must be an integer in [-32768, 32767]"
        self._motor2_rpm = value

    @builtins.property
    def motor2_current(self):
        """Message field 'motor2_current'."""
        return self._motor2_current

    @motor2_current.setter
    def motor2_current(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_current' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor2_current' field must be an integer in [-32768, 32767]"
        self._motor2_current = value

    @builtins.property
    def motor2_temperature(self):
        """Message field 'motor2_temperature'."""
        return self._motor2_temperature

    @motor2_temperature.setter
    def motor2_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor2_temperature' field must be an unsigned integer in [0, 255]"
        self._motor2_temperature = value

    @builtins.property
    def motor2_error_code(self):
        """Message field 'motor2_error_code'."""
        return self._motor2_error_code

    @motor2_error_code.setter
    def motor2_error_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor2_error_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor2_error_code' field must be an unsigned integer in [0, 255]"
        self._motor2_error_code = value

    @builtins.property
    def motor3_online(self):
        """Message field 'motor3_online'."""
        return self._motor3_online

    @motor3_online.setter
    def motor3_online(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_online' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor3_online' field must be an unsigned integer in [0, 255]"
        self._motor3_online = value

    @builtins.property
    def motor3_ecd(self):
        """Message field 'motor3_ecd'."""
        return self._motor3_ecd

    @motor3_ecd.setter
    def motor3_ecd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_ecd' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'motor3_ecd' field must be an unsigned integer in [0, 65535]"
        self._motor3_ecd = value

    @builtins.property
    def motor3_rpm(self):
        """Message field 'motor3_rpm'."""
        return self._motor3_rpm

    @motor3_rpm.setter
    def motor3_rpm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_rpm' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor3_rpm' field must be an integer in [-32768, 32767]"
        self._motor3_rpm = value

    @builtins.property
    def motor3_current(self):
        """Message field 'motor3_current'."""
        return self._motor3_current

    @motor3_current.setter
    def motor3_current(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_current' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor3_current' field must be an integer in [-32768, 32767]"
        self._motor3_current = value

    @builtins.property
    def motor3_temperature(self):
        """Message field 'motor3_temperature'."""
        return self._motor3_temperature

    @motor3_temperature.setter
    def motor3_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor3_temperature' field must be an unsigned integer in [0, 255]"
        self._motor3_temperature = value

    @builtins.property
    def motor3_error_code(self):
        """Message field 'motor3_error_code'."""
        return self._motor3_error_code

    @motor3_error_code.setter
    def motor3_error_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor3_error_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor3_error_code' field must be an unsigned integer in [0, 255]"
        self._motor3_error_code = value

    @builtins.property
    def motor4_online(self):
        """Message field 'motor4_online'."""
        return self._motor4_online

    @motor4_online.setter
    def motor4_online(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_online' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor4_online' field must be an unsigned integer in [0, 255]"
        self._motor4_online = value

    @builtins.property
    def motor4_ecd(self):
        """Message field 'motor4_ecd'."""
        return self._motor4_ecd

    @motor4_ecd.setter
    def motor4_ecd(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_ecd' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'motor4_ecd' field must be an unsigned integer in [0, 65535]"
        self._motor4_ecd = value

    @builtins.property
    def motor4_rpm(self):
        """Message field 'motor4_rpm'."""
        return self._motor4_rpm

    @motor4_rpm.setter
    def motor4_rpm(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_rpm' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor4_rpm' field must be an integer in [-32768, 32767]"
        self._motor4_rpm = value

    @builtins.property
    def motor4_current(self):
        """Message field 'motor4_current'."""
        return self._motor4_current

    @motor4_current.setter
    def motor4_current(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_current' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'motor4_current' field must be an integer in [-32768, 32767]"
        self._motor4_current = value

    @builtins.property
    def motor4_temperature(self):
        """Message field 'motor4_temperature'."""
        return self._motor4_temperature

    @motor4_temperature.setter
    def motor4_temperature(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_temperature' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor4_temperature' field must be an unsigned integer in [0, 255]"
        self._motor4_temperature = value

    @builtins.property
    def motor4_error_code(self):
        """Message field 'motor4_error_code'."""
        return self._motor4_error_code

    @motor4_error_code.setter
    def motor4_error_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'motor4_error_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'motor4_error_code' field must be an unsigned integer in [0, 255]"
        self._motor4_error_code = value
