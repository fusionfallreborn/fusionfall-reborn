'use strict'
// node analysis/check-rules.cjs
// Replays recorded outputs from the two clients. This never executes a game binary.
const path = require('node:path')
const fs = require('node:fs')
const crypto = require('node:crypto')
const assert = require('node:assert/strict')
const rules = require('./rules.cjs')
const raw = fs.readFileSync(path.join(__dirname, 'rule-cases.json'))
assert.equal(crypto.createHash('sha256').update(raw).digest('hex'), '8dc8b851f8d54d1ed429a16e302b87d9e9a5aa8a032ed540a73e48d1cb173fa0')
const cases = JSON.parse(raw)
const counts = {}
for (const [name, args, observed] of cases) {
  assert(Object.hasOwn(rules, name))
  const actual = rules[name](...args)
  assert.deepEqual(actual,observed, name+' '+JSON.stringify(args))
  counts[name] = (counts[name] || 0)+1
}
console.log('Matched', cases.length, 'captured cases for',Object.keys(counts).length,'methods')
console.table(counts)
