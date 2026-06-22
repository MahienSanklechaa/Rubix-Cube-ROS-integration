# generated from rosidl_generator_py/resource/_idl.py.em
# with input from rubiks_ros:srv/SolveCube.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SolveCube_Request(type):
    """Metaclass of message 'SolveCube_Request'."""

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
            module = import_type_support('rubiks_ros')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rubiks_ros.srv.SolveCube_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__solve_cube__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__solve_cube__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__solve_cube__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__solve_cube__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__solve_cube__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SolveCube_Request(metaclass=Metaclass_SolveCube_Request):
    """Message class 'SolveCube_Request'."""

    __slots__ = [
        '_shuffle_count',
        '_custom_scramble',
    ]

    _fields_and_field_types = {
        'shuffle_count': 'int32',
        'custom_scramble': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.shuffle_count = kwargs.get('shuffle_count', int())
        self.custom_scramble = kwargs.get('custom_scramble', str())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.shuffle_count != other.shuffle_count:
            return False
        if self.custom_scramble != other.custom_scramble:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def shuffle_count(self):
        """Message field 'shuffle_count'."""
        return self._shuffle_count

    @shuffle_count.setter
    def shuffle_count(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'shuffle_count' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'shuffle_count' field must be an integer in [-2147483648, 2147483647]"
        self._shuffle_count = value

    @builtins.property
    def custom_scramble(self):
        """Message field 'custom_scramble'."""
        return self._custom_scramble

    @custom_scramble.setter
    def custom_scramble(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'custom_scramble' field must be of type 'str'"
        self._custom_scramble = value


# Import statements for member types

# already imported above
# import builtins

import math  # noqa: E402, I100

# already imported above
# import rosidl_parser.definition


class Metaclass_SolveCube_Response(type):
    """Metaclass of message 'SolveCube_Response'."""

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
            module = import_type_support('rubiks_ros')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rubiks_ros.srv.SolveCube_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__solve_cube__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__solve_cube__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__solve_cube__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__solve_cube__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__solve_cube__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SolveCube_Response(metaclass=Metaclass_SolveCube_Response):
    """Message class 'SolveCube_Response'."""

    __slots__ = [
        '_solution_moves',
        '_solve_time_ms',
    ]

    _fields_and_field_types = {
        'solution_moves': 'sequence<string>',
        'solve_time_ms': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.UnboundedString()),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.solution_moves = kwargs.get('solution_moves', [])
        self.solve_time_ms = kwargs.get('solve_time_ms', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.solution_moves != other.solution_moves:
            return False
        if self.solve_time_ms != other.solve_time_ms:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def solution_moves(self):
        """Message field 'solution_moves'."""
        return self._solution_moves

    @solution_moves.setter
    def solution_moves(self, value):
        if __debug__:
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
                 all(isinstance(v, str) for v in value) and
                 True), \
                "The 'solution_moves' field must be a set or sequence and each value of type 'str'"
        self._solution_moves = value

    @builtins.property
    def solve_time_ms(self):
        """Message field 'solve_time_ms'."""
        return self._solve_time_ms

    @solve_time_ms.setter
    def solve_time_ms(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'solve_time_ms' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'solve_time_ms' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._solve_time_ms = value


class Metaclass_SolveCube(type):
    """Metaclass of service 'SolveCube'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('rubiks_ros')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'rubiks_ros.srv.SolveCube')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__solve_cube

            from rubiks_ros.srv import _solve_cube
            if _solve_cube.Metaclass_SolveCube_Request._TYPE_SUPPORT is None:
                _solve_cube.Metaclass_SolveCube_Request.__import_type_support__()
            if _solve_cube.Metaclass_SolveCube_Response._TYPE_SUPPORT is None:
                _solve_cube.Metaclass_SolveCube_Response.__import_type_support__()


class SolveCube(metaclass=Metaclass_SolveCube):
    from rubiks_ros.srv._solve_cube import SolveCube_Request as Request
    from rubiks_ros.srv._solve_cube import SolveCube_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
