"""tools/bytematch.py for the checkers of this branch: `from objnames import BM` (after gpaths.tools()).

An object can list a name twice, first undefined and then defined. bytematch.Obj.by_name keeps the first entry; the checkers look a function
up by its name and need the defined one, so Obj is wrapped here and tools/bytematch.py stays as it is on main."""
import gpaths as gp

gp.tools()
import bytematch as BM      # noqa: E402

_init = BM.Obj.__init__


def _defined_first(self, *a, **k):
    _init(self, *a, **k)
    for idx, s in self.syms.items():
        if s[2] > 0 and self.syms[self.by_name[s[0]]][2] <= 0:
            self.by_name[s[0]] = idx


BM.Obj.__init__ = _defined_first
