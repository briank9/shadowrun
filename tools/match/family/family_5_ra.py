#!/usr/bin/env python3
"""family_5_ra.py - model of VS2005's xmm choice for constant stores (family 5 rule):
forward linear scan in SOURCE order; a constant (CSE'd across the block) is loaded at its FIRST use and freed after its
LAST use; each load takes the LOWEST-numbered free xmm register. The post-pass scheduler then hoists loads as early
as those registers allow, so the source order is fixed by the registers seen in the original.
solve(stmts, want) -> all orders (lists of stmts) whose simulated registers equal want {const: reg}.
stmts: list of (text, const or None)."""
import sys

def simulate(order):
    first, last = {}, {}
    for i, (_, c) in enumerate(order):
        if c is None: continue
        first.setdefault(c, i); last[c] = i
    reg, busy = {}, {}
    for i, (_, c) in enumerate(order):
        if c is not None and first[c] == i:
            r = 0
            while r in busy: r += 1
            reg[c] = r; busy[r] = c
        if c is not None and last[c] == i:
            del busy[reg[c]]
    return reg

def solve(stmts, want, limit=100000, prefix=()):
    """backtracking over orders; prunes when a constant's lowest-free register differs from want"""
    n = len(stmts); out = []
    total = {}
    for _, c in list(stmts) + list(prefix):
        if c is not None: total[c] = total.get(c, 0) + 1
    def rec(order, used, seen, busy, reg):
        if len(out) >= limit: return
        if len(order) == n: out.append([stmts[k] for k in order]); return
        for k in range(n):
            if k in used: continue
            t, c = stmts[k]
            b2, r2, s2 = busy, reg, seen
            if c is not None:
                s2 = dict(seen); s2[c] = s2.get(c, 0) + 1
                if c not in reg:
                    r = 0
                    while r in busy: r += 1
                    if want.get(c, r) != r: continue
                    r2 = dict(reg); r2[c] = r; b2 = dict(busy); b2[r] = c
                if s2[c] == total[c]:
                    b2 = dict(b2); del b2[r2[c]]
            rec(order + [k], used | {k}, s2, b2, r2)
    seen, busy, reg = {}, {}, {}
    for t, c in prefix:      # fixed statements first (inline member ctors)
        if c is None: continue
        seen[c] = seen.get(c, 0) + 1
        if c not in reg:
            r = 0
            while r in busy: r += 1
            if want.get(c, r) != r: return []
            reg[c] = r; busy[r] = c
        if seen[c] == total[c]: del busy[reg[c]]
    rec([], frozenset(), seen, busy, reg)
    return out

def simulate_longest(order):
    """refined model: intervals [first use, last use] coloured longest first (ties: earlier first), each taking the
    lowest register not held by an overlapping, already coloured interval. Equals simulate() in most cases, but also
    explains inline member-ctor stores that DSE later removes (their constant still counts as a use)."""
    first, last = {}, {}
    for i, (_, c) in enumerate(order):
        if c is None: continue
        first.setdefault(c, i); last[c] = i
    reg = {}
    for c in sorted(first, key=lambda c: (-(last[c] - first[c]), first[c])):
        used = {reg[d] for d in reg if first[d] <= last[c] and first[c] <= last[d]}
        r = 0
        while r in used: r += 1
        reg[c] = r
    return reg
