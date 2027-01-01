# Egyptian Nabonassar Era Calendar

The Egyptian civil year consisted of three seasons, Akhet, Peret and Shemu, each containing four months. Five additional days completed the year. The era of Nabonassar gives astronomers a continuous count independent of changes of ruler. Its starting alignment is Julian 26 February 747 BCE, astronomical year −746.

The InfiltratorOS calendar resource `egyptian-nabonassar` implements the rules in the [Egyptian Nabonassar Era Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=15) from page 15
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Egyptian Nabonassar Era Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

A regnal date needs a king list and accession convention. This resource supplies the continuous era. The Alexandrian intercalation, local observations of Sirius and lunar festivals lie outside that count.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Egyptian Nabonassar Era.so` and `/System/Resources/Manuals/Calendars/Egyptian Nabonassar Era.pdf`. The package identifier remains `calendar-egyptian-nabonassar`.
