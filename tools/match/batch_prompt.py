#!/usr/bin/env python3
"""batch_prompt.py <N> - print the function list of sample batch N (from matched/batches/sample_batches.tsv)."""
import csv, sys, os
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
want = f'sample_{int(sys.argv[1]):03d}'
print(', '.join(f"{r['address']} {r['name']}" for r in csv.DictReader(
    open(os.path.join(ROOT, 'matched/batches/sample_batches.tsv')), delimiter='\t') if r['batch'] == want))
