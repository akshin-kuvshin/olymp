# authors:
# 1) Danila "akshin_" Axyonov;
# 2) Alexander "Valeev_Alex" Valeev;
# 3) Nikita "benchik_228" Terebinov.

def main() -> None:
    x = int(input())
    candidates = [ str(x) + 'B' ]

    pow10 = ( 10 ** 3, 10 ** 6, 10 ** 9, 10 ** 12, 10 ** 15 )
    mark10 = ( 'KB', 'MB', 'GB', 'TB', 'PB' )
    for p10, m10 in zip(pow10, mark10):
        d = x // p10
        m = x % p10

        ms = ''
        p10 //= 10
        while p10 > 0 and m > 0:
            k = m // p10
            ms += str(k)
            m %= p10
            p10 //= 10

        if not ms:
            candidates.append(str(d) + m10)
        else:
            candidates.append(str(d) + '.' + ms + m10)

    pow2 = ( 2 ** 10, 2 ** 20, 2 ** 30, 2 ** 40, 2 ** 50 )
    mark2 = ( 'KiB', 'MiB', 'GiB', 'TiB', 'PiB' )
    for ptr, p2, m2 in zip(range(10, 50 + 1, 10), pow2, mark2):
        d = x // p2
        m = x % p2

        ms = ''
        m *= 5 ** ptr
        p10 = 10 ** (ptr - 1)
        while p10 > 0 and m > 0:
            k = m // p10
            ms += str(k)
            m %= p10
            p10 //= 10

        if not ms:
            candidates.append(str(d) + m2)
        else:
            candidates.append(str(d) + '.' + ms + m2)

    candidates.sort(key = lambda s: ( len(s), s ))
    print(candidates[0])

q = int(input())
for _ in range(q):
    main()
