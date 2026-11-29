# Code Review Record

**Project:** Smart Campus Navigation and Facility Analytics System

**Reviewer:** Om (Member B)

**Author:** Christion (Member A)

**Module Reviewed:** Facility Management and Custom Hash Table

**Files Reviewed:**
- `src/member_a_Christon/Facility.cpp`
- `src/member_a_Christon/HashTable.cpp`

## Review Summary

I reviewed Christion's Facility Management module to understand how facility information is loaded, validated, stored, and searched.

### What I Reviewed

1. **Facility Loading:** Checked how facility records are read from the data file and how invalid or incomplete records are rejected.
2. **Data Validation:** Reviewed the checks for facility IDs, empty fields, duplicate IDs, and building names.
3. **Hash Table:** Reviewed how the custom separate-chaining hash table stores facility IDs and retrieves their corresponding indexes.
4. **Searching:** Checked the search functions for facility ID, name, and category.
5. **Category Report:** Reviewed how the program counts facilities in each category and calculates percentages.

## Review Feedback

- The facility loader handles blank lines and comment lines.
- Facility IDs are validated using the required `F` followed by three digits format.
- Duplicate facility IDs are rejected, preventing duplicate records.
- The hash table normalizes keys to uppercase, making ID searches case-insensitive.
- The category search also handles differences in letter capitalization.

**Recommendation:** Test the loader with missing files, malformed records, duplicate IDs, and unknown building names to verify that invalid records are handled correctly.

## Review Outcome

The reviewed code has a clear separation between facility management and hash table functionality. The hash table is used internally by the Facility Manager, so the main program can access facility operations through the `FacilityManager` class without directly managing hash table entries.

